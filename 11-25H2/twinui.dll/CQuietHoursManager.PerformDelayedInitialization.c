/*
 * XREFs of ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?Refresh@CQuietHoursManager@@UEAAJXZ
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z
 */

__int64 __fastcall CQuietHoursManager::PerformDelayedInitialization(RTL_SRWLOCK *this)
{
  LSTATUS v2; // eax
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( (unsigned int)IsOS_OS_ANYSERVER() )
  {
    v2 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\QuietHours",
           0,
           0x20019u,
           &hKey);
    if ( v2 == 2
      && (v2 = RegOpenKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\QuietHours",
                 0,
                 0x20019u,
                 &hKey),
          v2 == 2) )
    {
      CQuietHoursManager::SetQuietHoursEnabled(this + 8, 0);
    }
    else if ( !v2 )
    {
      RegCloseKey(hKey);
    }
  }
  CQuietHoursManager::Refresh(this + 8);
  return 0LL;
}
