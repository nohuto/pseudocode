/*
 * XREFs of LUASetUIAToken @ 0x1800118B0
 * Callers:
 *     ?GetDuplicateToken@CPenProcess@@EEAAHPEAXPEAPEAXH@Z @ 0x180031940 (-GetDuplicateToken@CPenProcess@@EEAAHPEAXPEAPEAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 */

__int64 __fastcall LUASetUIAToken(HANDLE TokenHandle)
{
  DWORD LastError; // ebx
  PSID *v3; // rsi
  HANDLE v4; // rbx
  PSID *v5; // rax
  PDWORD SidSubAuthority; // rcx
  int v7; // eax
  unsigned int v8; // eax
  DWORD TokenInformationLength; // [rsp+30h] [rbp-30h] BYREF
  int TokenInformation; // [rsp+34h] [rbp-2Ch] BYREF
  int v12; // [rsp+38h] [rbp-28h] BYREF
  HANDLE TokenHandlea; // [rsp+40h] [rbp-20h] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+48h] [rbp-18h] BYREF

  LastError = 0;
  *(_WORD *)&pIdentifierAuthority.Value[4] = 4096;
  TokenHandlea = 0LL;
  v12 = 0;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  TokenInformation = 1;
  TokenInformationLength = 4;
  v3 = 0LL;
  if ( !GetTokenInformation(TokenHandle, TokenUIAccess, &TokenInformation, 4u, &TokenInformationLength) )
    goto LABEL_18;
  if ( TokenInformation == 1 )
    goto LABEL_19;
  if ( !GetTokenInformation(TokenHandle, TokenElevationType, &v12, 4u, &TokenInformationLength) )
  {
LABEL_18:
    LastError = GetLastError();
    goto LABEL_19;
  }
  if ( v12 == 3 )
  {
    if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenHandlea, 8u, &TokenInformationLength) )
    {
      v4 = TokenHandlea;
      goto LABEL_9;
    }
    LastError = GetLastError();
    if ( LastError != 1312 )
      goto LABEL_19;
  }
  v4 = TokenHandle;
LABEL_9:
  TokenInformationLength = GetSidLengthRequired(1u) + 16;
  v5 = (PSID *)LocalAlloc(0, TokenInformationLength);
  v3 = v5;
  if ( !v5 )
  {
    LastError = 8;
    goto LABEL_19;
  }
  *v5 = v5 + 2;
  InitializeSid(v5 + 2, &pIdentifierAuthority, 1u);
  if ( !GetTokenInformation(v4, TokenIntegrityLevel, v3, TokenInformationLength, &TokenInformationLength) )
    goto LABEL_18;
  TokenInformationLength = GetSidLengthRequired(1u) + 16;
  SidSubAuthority = GetSidSubAuthority(*v3, 0);
  v7 = 0x2000;
  if ( *SidSubAuthority < 0x2000 || (v7 = *SidSubAuthority, *SidSubAuthority < 0x3000) )
  {
    v8 = v7 + 16;
    *SidSubAuthority = v8;
    if ( v8 > 0x3000 )
      *SidSubAuthority = 12288;
  }
  *((_DWORD *)v3 + 2) = 96;
  if ( !SetTokenInformation(TokenHandle, TokenIntegrityLevel, v3, TokenInformationLength) )
    goto LABEL_18;
  LastError = 0;
  TokenInformationLength = 4;
  TokenInformation = 1;
  if ( !SetTokenInformation(TokenHandle, TokenUIAccess, &TokenInformation, 4u) )
    goto LABEL_18;
LABEL_19:
  if ( TokenHandlea )
  {
    CloseHandle(TokenHandlea);
    TokenHandlea = 0LL;
  }
  LocalFree(v3);
  return LastError;
}
