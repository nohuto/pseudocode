/*
 * XREFs of IsUserAssignedAccessSingleApp @ 0x140009924
 * Callers:
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x1400098AC (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 * Callees:
 *     GetAssignedAccessTypeForUser_0 @ 0x14000A100 (GetAssignedAccessTypeForUser_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x140062B5C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

_BOOL8 __fastcall IsUserAssignedAccessSingleApp(HANDLE TokenHandle)
{
  PSID *v2; // rbx
  const char *v3; // r9
  __int64 v4; // rdx
  int LastError; // edi
  __int64 v6; // rdx
  int AssignedAccessTypeForUser_0; // eax
  DWORD v8; // ecx
  BOOL v9; // ebx
  const char *v11; // r9
  int ReturnLength; // [rsp+20h] [rbp-30h]
  LPWSTR StringSid; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  DWORD TokenInformationLength; // [rsp+68h] [rbp+18h] BYREF

  StringSid = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  TokenInformationLength = 0;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) || GetLastError() == 122 )
  {
    v2 = (PSID *)CoTaskMemAlloc(TokenInformationLength);
    if ( !v2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22,
        (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
        (const char *)0x8007000ELL,
        ReturnLength);
      goto LABEL_14;
    }
    if ( GetTokenInformation(TokenHandle, TokenUser, v2, TokenInformationLength, &TokenInformationLength) )
    {
      v14 = -1LL;
      v15 = -1LL;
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
                  (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
                  v3);
    CoTaskMemFree(v2);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1F,
                  (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
                  v11);
  }
  if ( LastError >= 0 )
  {
LABEL_7:
    TokenInformationLength = 0;
    LOBYTE(v6) = 1;
    AssignedAccessTypeForUser_0 = GetAssignedAccessTypeForUser_0(StringSid, v6, &TokenInformationLength);
    v8 = 0;
    if ( AssignedAccessTypeForUser_0 >= 0 )
      v8 = TokenInformationLength;
    v9 = v8 == 1;
    if ( StringSid )
      LocalFree(StringSid);
    return v9;
  }
LABEL_14:
  if ( StringSid )
    LocalFree(StringSid);
  return 0LL;
}
