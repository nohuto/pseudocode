/*
 * XREFs of EqualDomainSid @ 0x1800BAAC0
 * Callers:
 *     <none>
 * Callees:
 *     GetWindowsAccountDomainSid @ 0x1800BACD0 (GetWindowsAccountDomainSid.c)
 *     CreateWellKnownSid @ 0x1800BAE20 (CreateWellKnownSid.c)
 *     EqualSid @ 0x1800BB160 (EqualSid.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall EqualDomainSid(PSID pSid1, PSID pSid2, BOOL *pfEqual)
{
  _BYTE *v6; // rdi
  PSID_IDENTIFIER_AUTHORITY v7; // rax
  int v8; // ecx
  _BYTE *v9; // rdx
  PSID_IDENTIFIER_AUTHORITY v11; // rax
  int v12; // ecx
  ULONG v13; // ecx
  DWORD cbSid[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE pSid[80]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE pDomainSid[80]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v17[80]; // [rsp+D0h] [rbp-30h] BYREF

  if ( !RtlValidSid(pSid1) || !RtlValidSid(pSid2) )
  {
    v13 = 1337;
LABEL_23:
    RtlSetLastWin32Error(v13);
    return 0;
  }
  if ( !pfEqual )
  {
    v13 = 87;
    goto LABEL_23;
  }
  if ( *(_BYTE *)pSid1 != *(_BYTE *)pSid2 )
  {
    v13 = 1306;
    goto LABEL_23;
  }
  cbSid[0] = 68;
  if ( CreateWellKnownSid(WinBuiltinDomainSid, 0LL, pSid, cbSid) )
  {
    cbSid[0] = 68;
    if ( GetWindowsAccountDomainSid(pSid1, pDomainSid, cbSid) )
    {
      v6 = pDomainSid;
    }
    else
    {
      v11 = RtlIdentifierAuthoritySid(pSid1);
      v12 = *(_DWORD *)v11->Value;
      if ( !*(_DWORD *)v11->Value )
        v12 = *(unsigned __int16 *)&v11->Value[4] - 1280;
      if ( v12 || !*RtlSubAuthorityCountSid(pSid1) || *RtlSubAuthoritySid(pSid1, 0) != 32 )
      {
LABEL_25:
        v13 = 1258;
        goto LABEL_23;
      }
      v6 = pSid;
    }
    cbSid[0] = 68;
    if ( GetWindowsAccountDomainSid(pSid2, v17, cbSid) )
    {
      v9 = v17;
      goto LABEL_15;
    }
    v7 = RtlIdentifierAuthoritySid(pSid2);
    v8 = *(_DWORD *)v7->Value;
    if ( !*(_DWORD *)v7->Value )
      v8 = *(unsigned __int16 *)&v7->Value[4] - 1280;
    if ( !v8 && *RtlSubAuthorityCountSid(pSid2) && *RtlSubAuthoritySid(pSid2, 0) == 32 )
    {
      v9 = pSid;
LABEL_15:
      *pfEqual = EqualSid(v6, v9);
      return 1;
    }
    goto LABEL_25;
  }
  return 0;
}
