/*
 * XREFs of ?SetValue@ShellModeSearchBoxVisibilityTouchImprovement@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x1800AFBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeSearchBoxVisibilityTouchImprovement::SetValue(
        SystemSettings::ShellMode::ShellModeSearchBoxVisibilityTouchImprovement *this,
        unsigned __int8 a2)
{
  signed int v2; // ebx

  v2 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"SearchBoxVisibleInTouchImprovement",
         a2 ^ 1);
  if ( v2 >= 0 )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"SearchBoxTouchImprovementSettingChange");
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TraySettings");
  }
  return (unsigned int)v2;
}
