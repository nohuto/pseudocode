/*
 * XREFs of IsUserAssignedAccessSingleApp
 * Callers:
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     GetAssignedAccessTypeForUser_0
 */

_BOOL8 __fastcall IsUserAssignedAccessSingleApp(HANDLE TokenHandle)
{
  PSID *v2; // rbx
  const char *v3; // r9
  __int64 v4; // rdx
  int LastError; // edi
  int AssignedAccessTypeForUser_0; // eax
  DWORD v7; // ecx
  BOOL v8; // ebx
  const char *v10; // r9
  LPWSTR StringSid; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  DWORD TokenInformationLength; // [rsp+68h] [rbp+18h] BYREF

  StringSid = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  TokenInformationLength = 0;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) || GetLastError() == 122 )
  {
    v2 = (PSID *)CoTaskMemAlloc(TokenInformationLength);
    if ( !v2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        34LL,
        (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_14;
    }
    if ( GetTokenInformation(TokenHandle, TokenUser, v2, TokenInformationLength, &TokenInformationLength) )
    {
      v12 = -1LL;
      v13 = -1LL;
      if ( ConvertSidToStringSidW(*v2, &StringSid) )
      {
        CoTaskMemFree(v2);
        goto LABEL_7;
      }
      v4 = 36LL;
    }
    else
    {
      v4 = 35LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v4,
                  (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
                  v3);
    CoTaskMemFree(v2);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1F,
                  (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
                  v10);
  }
  if ( LastError >= 0 )
  {
LABEL_7:
    TokenInformationLength = 0;
    AssignedAccessTypeForUser_0 = GetAssignedAccessTypeForUser_0(
                                    StringSid,
                                    1,
                                    (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&TokenInformationLength);
    v7 = 0;
    if ( AssignedAccessTypeForUser_0 >= 0 )
    {
      v7 = TokenInformationLength;
    }
    v8 = v7 == 1;
    if ( StringSid )
    {
      LocalFree(StringSid);
    }
    return v8;
  }
LABEL_14:
  if ( StringSid )
  {
    LocalFree(StringSid);
  }
  return 0LL;
}
