/*
 * XREFs of ?GetCurrentUserSidString@@YAJPEAPEAG@Z
 * Callers:
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ
 * Callees:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z
 *     ?ResultFromKnownLastError@@YAJXZ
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
    {
      CurrentUserSid = 0;
    }
    else
    {
      CurrentUserSid = ResultFromKnownLastError();
    }
    LocalFree(Sid);
  }
  return (unsigned int)CurrentUserSid;
}
