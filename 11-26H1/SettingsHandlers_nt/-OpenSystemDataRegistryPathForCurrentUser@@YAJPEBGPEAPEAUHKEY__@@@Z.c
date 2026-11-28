/*
 * XREFs of ?OpenSystemDataRegistryPathForCurrentUser@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18013EAAC
 * Callers:
 *     ?GetValue@LockScreenBackground3@Personalization@SystemSettings@@UEAA_NXZ @ 0x18013E230 (-GetValue@LockScreenBackground3@Personalization@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ @ 0x18013E3F0 (-GetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x1800A5CC0 (-ResultFromWin32Bool@@YAJH@Z.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18013DAD4 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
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
                         (unsigned __int16 *)SubKey,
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
          CurrentUserSid = (unsigned __int16)v5 | 0x80070000;
      }
      LocalFree(StringSid);
    }
    LocalFree(Sid);
  }
  return (unsigned int)CurrentUserSid;
}
