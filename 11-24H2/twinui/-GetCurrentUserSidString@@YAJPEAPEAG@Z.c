/*
 * XREFs of ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x180018480
 * Callers:
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x180019228 (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ.c)
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x1801A377C (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18000BD5C (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall GetCurrentUserSidString(LPWSTR *StringSid)
{
  signed int CurrentUserSid; // ebx
  PSID Sid; // [rsp+30h] [rbp+8h] BYREF

  *StringSid = 0LL;
  Sid = 0LL;
  CurrentUserSid = GetCurrentUserSid(&Sid);
  if ( CurrentUserSid >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, StringSid) )
      CurrentUserSid = 0;
    else
      CurrentUserSid = ResultFromKnownLastError();
    LocalFree(Sid);
  }
  return (unsigned int)CurrentUserSid;
}
