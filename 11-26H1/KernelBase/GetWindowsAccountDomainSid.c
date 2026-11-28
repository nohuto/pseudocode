/*
 * XREFs of GetWindowsAccountDomainSid @ 0x1800BACD0
 * Callers:
 *     EqualDomainSid @ 0x1800BAAC0 (EqualDomainSid.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetWindowsAccountDomainSid(PSID pSid, PSID pDomainSid, DWORD *cbDomainSid)
{
  PSID_IDENTIFIER_AUTHORITY v6; // rax
  int v7; // ecx
  ULONG v8; // ecx
  ULONG v10; // eax
  DWORD v11; // ecx
  _SID_IDENTIFIER_AUTHORITY *v12; // rax
  int v13; // eax
  ULONG i; // esi
  PULONG v15; // rbx
  PULONG v16; // rax

  if ( !RtlValidSid(pSid) )
  {
    v8 = 1337;
    goto LABEL_8;
  }
  if ( !cbDomainSid )
    goto LABEL_10;
  v6 = RtlIdentifierAuthoritySid(pSid);
  v7 = *(_DWORD *)v6->Value;
  if ( !*(_DWORD *)v6->Value )
    v7 = *(unsigned __int16 *)&v6->Value[4] - 1280;
  if ( v7 || *RtlSubAuthorityCountSid(pSid) <= 3u || *RtlSubAuthoritySid(pSid, 0) != 21 )
  {
    v8 = 1257;
LABEL_8:
    RtlSetLastWin32Error(v8);
    return 0;
  }
  v10 = RtlLengthRequiredSid(4u);
  v11 = *cbDomainSid;
  *cbDomainSid = v10;
  if ( v11 < v10 )
  {
    v8 = 122;
    goto LABEL_8;
  }
  if ( !pDomainSid )
  {
LABEL_10:
    v8 = 87;
    goto LABEL_8;
  }
  v12 = RtlIdentifierAuthoritySid(pSid);
  v13 = RtlInitializeSid(pDomainSid, v12, 4u);
  if ( v13 < 0 )
  {
    BaseSetLastNTError(v13);
    return 0;
  }
  for ( i = 0; i < 4; ++i )
  {
    v15 = RtlSubAuthoritySid(pSid, i);
    v16 = RtlSubAuthoritySid(pDomainSid, i);
    *v16 = *v15;
  }
  return 1;
}
