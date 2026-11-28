/*
 * XREFs of EqualDomainSid @ 0x18009CF40
 * Callers:
 *     <none>
 * Callees:
 *     CreateWellKnownSid @ 0x18009D140 (CreateWellKnownSid.c)
 *     EqualSid @ 0x18009D4B0 (EqualSid.c)
 *     GetWindowsAccountDomainSid @ 0x18009D500 (GetWindowsAccountDomainSid.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall EqualDomainSid(PSID pSid1, PSID pSid2, BOOL *pfEqual)
{
  _BYTE *v4; // r14
  _BYTE *v6; // rsi
  PSID_IDENTIFIER_AUTHORITY v8; // rax
  int v9; // ecx
  PSID_IDENTIFIER_AUTHORITY v10; // rax
  int v11; // ecx
  ULONG v13; // ecx
  DWORD cbSid[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE pSid[80]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE pDomainSid[80]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE pSid2a[80]; // [rsp+D0h] [rbp-30h] BYREF

  v4 = pDomainSid;
  v6 = pSid2a;
  if ( !RtlValidSid(pSid1) || !RtlValidSid(pSid2) )
  {
    v13 = 1337;
LABEL_22:
    RtlSetLastWin32Error(v13);
    return 0;
  }
  if ( !pfEqual )
  {
    v13 = 87;
    goto LABEL_22;
  }
  if ( *(_BYTE *)pSid1 != *(_BYTE *)pSid2 )
  {
    v13 = 1306;
    goto LABEL_22;
  }
  cbSid[0] = 68;
  if ( CreateWellKnownSid(WinBuiltinDomainSid, 0LL, pSid, cbSid) )
  {
    cbSid[0] = 68;
    if ( !GetWindowsAccountDomainSid(pSid1, pDomainSid, cbSid) )
    {
      v8 = RtlIdentifierAuthoritySid(pSid1);
      v9 = *(_DWORD *)v8->Value;
      if ( !*(_DWORD *)v8->Value )
        v9 = *(unsigned __int16 *)&v8->Value[4] - 1280;
      if ( v9 || !*RtlSubAuthorityCountSid(pSid1) || *RtlSubAuthoritySid(pSid1, 0) != 32 )
      {
LABEL_24:
        v13 = 1258;
        goto LABEL_22;
      }
      v4 = pSid;
    }
    cbSid[0] = 68;
    if ( GetWindowsAccountDomainSid(pSid2, pSid2a, cbSid) )
    {
LABEL_20:
      *pfEqual = EqualSid(v4, v6);
      return 1;
    }
    v10 = RtlIdentifierAuthoritySid(pSid2);
    v11 = *(_DWORD *)v10->Value;
    if ( !*(_DWORD *)v10->Value )
      v11 = *(unsigned __int16 *)&v10->Value[4] - 1280;
    if ( !v11 && *RtlSubAuthorityCountSid(pSid2) && *RtlSubAuthoritySid(pSid2, 0) == 32 )
    {
      v6 = pSid;
      goto LABEL_20;
    }
    goto LABEL_24;
  }
  return 0;
}
