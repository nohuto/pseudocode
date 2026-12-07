/*
 * XREFs of ?get_IsEnabled@TaskbarAeroPeek@Taskbar@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarAeroPeek::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarAeroPeek *this,
        CHAR *a2)
{
  unsigned __int8 v3; // bl
  DWORD pdwValue; // [rsp+38h] [rbp+10h] BYREF

  pdwValue = 0;
  if ( SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this, a2)
    || SLGetWindowsInformationDWORD(L"Microsoft-Windows-DesktopWindowManager-Core-LivePreviewAllowed", &pdwValue) < 0
    || !pdwValue
    || (v3 = 1, !SHRegGetBoolUSValueW(L"Software\\Microsoft\\Windows\\DWM", L"EnableAeroPeek", 0, 1)) )
  {
    v3 = 0;
  }
  *a2 = v3;
  return 0LL;
}
