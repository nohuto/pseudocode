/*
 * XREFs of ?GetValue@ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW
 */

bool __fastcall SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide::GetValue(
        SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"TaskbarAutoHideInTabletMode",
                         0) != 0;
}
