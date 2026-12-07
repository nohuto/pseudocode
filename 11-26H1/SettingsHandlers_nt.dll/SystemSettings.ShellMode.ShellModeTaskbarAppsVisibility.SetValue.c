/*
 * XREFs of ?SetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TaskbarAppIconsSettingChanged@AEB_N_N@TaskbarAppIconsTelemetry@@SAXAEB_N$$QEA_N@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeTaskbarAppsVisibility::SetValue(
        SystemSettings::ShellMode::ShellModeTaskbarAppsVisibility *this,
        unsigned __int8 a2)
{
  int v2; // ebx
  HWND WindowW; // rax
  char v5; // [rsp+38h] [rbp+10h] BYREF
  char v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a2 ^ 1;
  v2 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"TaskbarAppsVisibleInTabletMode",
         a2 ^ 1u);
  if ( v2 >= 0 )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW )
    {
      SendNotifyMessageW(WindowW, 0x5CAu, 1uLL, 0LL);
    }
    v5 = 1;
    TaskbarAppIconsTelemetry::TaskbarAppIconsSettingChanged<bool const &,bool>(&v6, &v5);
  }
  return (unsigned int)v2;
}
