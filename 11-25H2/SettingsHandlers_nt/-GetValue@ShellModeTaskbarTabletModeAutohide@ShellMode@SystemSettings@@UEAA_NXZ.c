/*
 * XREFs of ?GetValue@ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@UEAA_NXZ @ 0x1801098B0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x180281234 (SHRegGetUSDWORDW.c)
 */

bool __fastcall SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide::GetValue(
        SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"TaskbarAutoHideInTabletMode") != 0;
}
