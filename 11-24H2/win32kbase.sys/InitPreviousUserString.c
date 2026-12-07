/*
 * XREFs of ?InitPreviousUserString@@YAXXZ
 * Callers:
 *     ?CreateProfileUserName@@YAPEAU_UNICODE_STRING@@PEAU?$Win32RawOptionalLockedItemAlways@UtagPROFILEUSERNAME@@$1?Win32FreePool@@YAXPEAX@Z@@@Z
 *     OpenCacheKeyEx
 * Callees:
 *     GetProcessLuid
 */

void __fastcall InitPreviousUserString(__int64 a1, __int64 a2)
{
  _LUID *UserSessionState; // rbx
  __int64 HighPart; // rdx
  _LUID v4; // rcx
  __int64 v5; // rbx
  UNICODE_STRING *v6; // rbx
  UNICODE_STRING KeyPath; // [rsp+20h] [rbp-18h] BYREF
  _LUID AuthenticationId; // [rsp+40h] [rbp+8h] BYREF

  AuthenticationId = 0LL;
  KeyPath = 0LL;
  UserSessionState = (_LUID *)W32GetUserSessionState(a1, a2);
  GetProcessLuid(0LL, &AuthenticationId);
  v4 = AuthenticationId;
  if ( AuthenticationId.LowPart != UserSessionState[6926].LowPart
    || (HighPart = (unsigned int)UserSessionState[6926].HighPart, AuthenticationId.HighPart != (_DWORD)HighPart) )
  {
    UserSessionState[6926] = AuthenticationId;
    v5 = W32GetUserSessionState(v4, HighPart);
    if ( AuthenticationId.LowPart == 999 && !AuthenticationId.HighPart || RtlFormatCurrentUserKeyPath(&KeyPath) < 0 )
    {
      v6 = (UNICODE_STRING *)(v5 + 55392);
      RtlCopyUnicodeString(v6, &stru_140253880);
    }
    else
    {
      v6 = (UNICODE_STRING *)(v5 + 55392);
      RtlCopyUnicodeString(v6, &KeyPath);
      RtlFreeUnicodeString(&KeyPath);
    }
    RtlAppendUnicodeToString(v6, L"\\");
  }
}
