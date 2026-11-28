/*
 * XREFs of ?CUserInfo_RevokeAllAppsWritePermission@@YAJXZ @ 0x18013CDF8
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18013D464 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 * Callees:
 *     <none>
 */

__int64 CUserInfo_RevokeAllAppsWritePermission(void)
{
  LSTATUS v0; // eax
  int v1; // ebx
  HKEY hkey; // [rsp+60h] [rbp+8h] BYREF

  hkey = 0LL;
  v0 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture\\AppIds",
         0,
         0LL,
         1u,
         0x2001Fu,
         0LL,
         &hkey,
         0LL);
  v1 = v0;
  if ( v0 > 0 )
    v1 = (unsigned __int16)v0 | 0x80070000;
  if ( v1 >= 0 )
  {
    v1 = SHDeleteKeyW(hkey, 0LL);
    RegCloseKey(hkey);
  }
  return (unsigned int)v1;
}
