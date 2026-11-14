// VanGram: automatic backup on app quit.
//
// Disabled by default (tdata/vangram_auto_backup.json, "enabled").
// If enabled and the last backup attempt is older than the configured
// interval, the app, when quitting, runs the regular backup flow
// (PowerShell helper: zip the app dir incl. tdata -> upload to the
// VPS receiver). The silent quit backup does not relaunch the app.
#pragma once

namespace Ayu::AutoBackup {

// Returns true if an auto-backup was started.
[[nodiscard]] bool maybeBackupOnQuit();

// Seconds since the last backup marker was written (never negative).
// Returns -1 if there is no marker yet.
[[nodiscard]] qint64 secondsSinceLastBackup();

} // namespace Ayu::AutoBackup
