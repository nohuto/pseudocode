/*
 * XREFs of IsTokenForChildAppContainer @ 0x1800857F8
 * Callers:
 *     AppXPreCreationExtension @ 0x180004A90 (AppXPreCreationExtension.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180085908 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall IsTokenForChildAppContainer(HANDLE TokenHandle, bool *a2)
{
  NTSTATUS InformationToken; // eax
  __int64 v6; // rdx
  int ReturnLength; // [rsp+20h] [rbp-88h]
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+30h] [rbp-78h] BYREF
  ULONG v9[3]; // [rsp+34h] [rbp-74h] BYREF
  PSID TokenInformation[10]; // [rsp+40h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(TokenInformation, 0, 0x4CuLL);
  v9[0] = 76;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, TokenInformation, 0x4Cu, v9);
  if ( InformationToken < 0 )
  {
    v6 = 343LL;
  }
  else
  {
    if ( !TokenInformation[0] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15C,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
        (const char *)0x80070032LL);
      return 2147942450LL;
    }
    AppContainerSidType = NotAppContainerSidType;
    InformationToken = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
    if ( InformationToken >= 0 )
    {
      *a2 = AppContainerSidType == ChildAppContainerSidType;
      return 0LL;
    }
    v6 = 351LL;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v6,
           (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
           (const char *)(unsigned int)InformationToken,
           ReturnLength);
}
