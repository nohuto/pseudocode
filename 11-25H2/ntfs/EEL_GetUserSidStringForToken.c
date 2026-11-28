/*
 * XREFs of EEL_GetUserSidStringForToken @ 0x14026B7B8
 * Callers:
 *     EEL_GetProcessInfo @ 0x14026B5E0 (EEL_GetProcessInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

int __fastcall EEL_GetUserSidStringForToken(void *a1, _UNICODE_STRING *a2)
{
  int result; // eax
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-88h] BYREF
  PSID TokenInformation[12]; // [rsp+40h] [rbp-78h] BYREF

  ReturnLength[0] = 0;
  result = ZwQueryInformationToken(a1, TokenUser, TokenInformation, 0x54u, ReturnLength);
  if ( result >= 0 )
    return RtlConvertSidToUnicodeString(a2, TokenInformation[0], 1u);
  return result;
}
