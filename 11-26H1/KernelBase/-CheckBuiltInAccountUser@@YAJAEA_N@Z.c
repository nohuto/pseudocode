/*
 * XREFs of ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180004490
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180004A88 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x1800470D8 (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x180048D6C (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     wcscmp_0 @ 0x180198209 (wcscmp_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

signed int __fastcall CheckBuiltInAccountUser(bool *a1, __int64 a2, __int64 a3, void *a4)
{
  NTSTATUS UserSid; // eax
  unsigned int *v6; // r9
  bool v7; // al
  signed int result; // eax
  wchar_t *String1; // [rsp+20h] [rbp-78h] BYREF
  int v10; // [rsp+28h] [rbp-70h] BYREF
  unsigned __int16 *Sid[10]; // [rsp+2Ch] [rbp-6Ch] BYREF

  v10 = 68;
  UserSid = Common::Security::NtGetUserSid(0LL, &v10, (unsigned int *)Sid + 1, a4);
  if ( UserSid < 0
    || (String1 = 0LL,
        LODWORD(Sid[0]) = 0,
        UserSid = Common::Security::NtSidToString((char *)Sid + 4, &String1, Sid, v6),
        UserSid < 0) )
  {
    result = RtlNtStatusToDosErrorNoTeb(UserSid);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    v7 = !wcscmp_0(String1, L"S-1-5-18") || !wcscmp_0(String1, L"S-1-5-19") || !wcscmp_0(String1, L"S-1-5-20");
    *a1 = v7;
    return 0;
  }
  return result;
}
