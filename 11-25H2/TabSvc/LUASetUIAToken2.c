/*
 * XREFs of LUASetUIAToken2 @ 0x180034464
 * Callers:
 *     ?GetDuplicateToken@CPenProcess@@EEAAHPEAXPEAPEAXH@Z @ 0x180033590 (-GetDuplicateToken@CPenProcess@@EEAAHPEAXPEAPEAXH@Z.c)
 * Callees:
 *     LUAIsShadowAdminEnabled @ 0x1800374D8 (LUAIsShadowAdminEnabled.c)
 *     __security_check_cookie @ 0x180037C10 (__security_check_cookie.c)
 */

__int64 __fastcall LUASetUIAToken2(HANDLE *a1)
{
  HANDLE v1; // rdi
  DWORD LastError; // ebx
  PSID *v4; // rsi
  void *v5; // r14
  HANDLE v6; // rbx
  HLOCAL v7; // rax
  PSID *v8; // rax
  PDWORD SidSubAuthority; // rcx
  int v10; // eax
  unsigned int v11; // eax
  DWORD cbSid; // [rsp+30h] [rbp-40h] BYREF
  int TokenInformation; // [rsp+34h] [rbp-3Ch] BYREF
  BOOL IsMember; // [rsp+38h] [rbp-38h] BYREF
  int v16; // [rsp+3Ch] [rbp-34h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-30h] BYREF
  HANDLE DuplicateTokenHandle; // [rsp+48h] [rbp-28h] BYREF
  HANDLE ExistingTokenHandle; // [rsp+50h] [rbp-20h] BYREF
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+58h] [rbp-18h] BYREF

  v1 = *a1;
  *(_WORD *)&pIdentifierAuthority.Value[4] = 4096;
  ExistingTokenHandle = 0LL;
  v16 = 0;
  LastError = 0;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  DuplicateTokenHandle = 0LL;
  cbSid = 4;
  hObject = 0LL;
  IsMember = 0;
  v4 = 0LL;
  TokenInformation = 1;
  v5 = 0LL;
  if ( !GetTokenInformation(v1, TokenUIAccess, &TokenInformation, 4u, &cbSid) )
    goto LABEL_2;
  if ( TokenInformation != 1 )
  {
    if ( !GetTokenInformation(v1, TokenElevationType, &v16, 4u, &cbSid) )
      goto LABEL_2;
    if ( v16 == 3 )
    {
      if ( GetTokenInformation(v1, TokenLinkedToken, &ExistingTokenHandle, 8u, &cbSid) )
      {
        v6 = ExistingTokenHandle;
        if ( !(unsigned int)LUAIsShadowAdminEnabled() )
          goto LABEL_20;
        cbSid = 0;
        if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, 0LL, &cbSid) )
        {
          LastError = 122;
          goto LABEL_31;
        }
        v7 = LocalAlloc(0, cbSid);
        v5 = v7;
        if ( !v7 )
        {
          LastError = 14;
          goto LABEL_31;
        }
        if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, v7, &cbSid)
          && DuplicateToken(v6, SecurityIdentification, &DuplicateTokenHandle)
          && CheckTokenMembership(DuplicateTokenHandle, v5, &IsMember) )
        {
          if ( !IsMember )
            goto LABEL_20;
          if ( GetTokenInformation(v6, (TOKEN_INFORMATION_CLASS)-2, &hObject, 8u, &cbSid) )
          {
            v1 = hObject;
            goto LABEL_20;
          }
        }
LABEL_2:
        LastError = GetLastError();
        goto LABEL_31;
      }
      LastError = GetLastError();
      if ( LastError != 1312 )
        goto LABEL_31;
    }
    v6 = v1;
LABEL_20:
    cbSid = GetSidLengthRequired(1u) + 16;
    v8 = (PSID *)LocalAlloc(0, cbSid);
    v4 = v8;
    if ( v8 )
    {
      *v8 = v8 + 2;
      InitializeSid(v8 + 2, &pIdentifierAuthority, 1u);
      if ( !GetTokenInformation(v6, TokenIntegrityLevel, v4, cbSid, &cbSid) )
        goto LABEL_2;
      cbSid = GetSidLengthRequired(1u) + 16;
      SidSubAuthority = GetSidSubAuthority(*v4, 0);
      v10 = 0x2000;
      if ( *SidSubAuthority < 0x2000 || (v10 = *SidSubAuthority, *SidSubAuthority < 0x3000) )
      {
        v11 = v10 + 16;
        *SidSubAuthority = v11;
        if ( v11 > 0x3000 )
          *SidSubAuthority = 12288;
      }
      *((_DWORD *)v4 + 2) = 96;
      if ( !SetTokenInformation(v1, TokenIntegrityLevel, v4, cbSid) )
        goto LABEL_2;
      TokenInformation = 1;
      cbSid = 4;
      if ( !SetTokenInformation(v1, TokenUIAccess, &TokenInformation, 4u) )
        goto LABEL_2;
      LastError = 0;
      if ( IsMember )
      {
        CloseHandle(*a1);
        *a1 = v1;
        hObject = 0LL;
      }
    }
    else
    {
      LastError = 8;
    }
  }
LABEL_31:
  if ( DuplicateTokenHandle )
  {
    CloseHandle(DuplicateTokenHandle);
    DuplicateTokenHandle = 0LL;
  }
  if ( ExistingTokenHandle )
  {
    CloseHandle(ExistingTokenHandle);
    ExistingTokenHandle = 0LL;
  }
  if ( hObject )
  {
    CloseHandle(hObject);
    hObject = 0LL;
  }
  LocalFree(v5);
  LocalFree(v4);
  return LastError;
}
