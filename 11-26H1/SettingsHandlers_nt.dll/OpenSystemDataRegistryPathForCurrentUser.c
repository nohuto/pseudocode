/*
 * XREFs of ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z
 * Callers:
 *     ?GetValue@LockScreenBackground3@Personalization@SystemSettings@@UEAA_NXZ
 *     ?GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ
 * Callees:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z
 *     ?ResultFromWin32Bool@@YAJH@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall OpenSystemDataRegistryPathForCurrentUser(const unsigned __int16 *a1, HKEY *a2)
{
  int CurrentUserSid; // ebx
  BOOL v4; // eax
  LSTATUS v5; // eax
  LPWSTR StringSid; // [rsp+40h] [rbp-238h] BYREF
  PSID Sid; // [rsp+48h] [rbp-230h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0LL;
  Sid = 0LL;
  CurrentUserSid = GetCurrentUserSid(&Sid);
  if ( CurrentUserSid >= 0 )
  {
    StringSid = 0LL;
    v4 = ConvertSidToStringSidW(Sid, &StringSid);
    CurrentUserSid = ResultFromWin32Bool(v4);
    if ( CurrentUserSid >= 0 )
    {
      CurrentUserSid = StringCchPrintfW(
                         SubKey,
                         0x104uLL,
                         (size_t *)L"%s\\%s\\%s\\%s",
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
                         StringSid,
                         L"AnyoneRead",
                         &LocaleName);
      if ( CurrentUserSid >= 0 )
      {
        v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, a2);
        CurrentUserSid = v5;
        if ( v5 > 0 )
        {
          CurrentUserSid = (unsigned __int16)v5 | 0x80070000;
        }
      }
      LocalFree(StringSid);
    }
    LocalFree(Sid);
  }
  return (unsigned int)CurrentUserSid;
}
