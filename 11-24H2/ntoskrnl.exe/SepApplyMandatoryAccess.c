/*
 * XREFs of SepApplyMandatoryAccess
 * Callers:
 *     SepMandatoryAccessCheck
 * Callees:
 *     RtlEqualSid
 *     RtlIsValidAntiTamperSid
 *     SepIsTrustLabelSid
 *     SepSidInToken
 *     SepSidInTokenSidHash
 */

char __fastcall SepApplyMandatoryAccess(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int8 *v3; // rsi
  int v7; // eax
  void *v8; // rdx

  v3 = (unsigned __int8 *)(a2 + 8);
  if ( SepSidInToken(a1, 0LL, (unsigned __int8 *)(a2 + 8), 0, 0, 0) )
  {
    if ( (*(_DWORD *)(a1 + 200) & 0x10) == 0 )
    {
LABEL_11:
      v7 = *(_DWORD *)(a2 + 4);
      *a3 |= v7;
      return v7;
    }
    LOBYTE(v7) = SepSidInToken(a1, 0LL, v3, 0, 1, 0);
  }
  else
  {
    if ( RtlIsValidAntiTamperSid((__int64)v3)
      && *(_QWORD *)(a1 + 1176)
      && SepSidInTokenSidHash(a1 + 1200, 0LL, v3, 0, 0, 0) )
    {
      goto LABEL_11;
    }
    LOBYTE(v7) = SepIsTrustLabelSid((__int64)v3);
    if ( !(_BYTE)v7 )
    {
      return v7;
    }
    v8 = *(void **)(a1 + 1104);
    if ( !v8 )
    {
      return v7;
    }
    LOBYTE(v7) = RtlEqualSid(v3, v8);
  }
  if ( (_BYTE)v7 )
  {
    goto LABEL_11;
  }
  return v7;
}
