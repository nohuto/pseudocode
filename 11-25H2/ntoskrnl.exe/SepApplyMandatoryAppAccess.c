/*
 * XREFs of SepApplyMandatoryAppAccess
 * Callers:
 *     SepMandatoryAccessCheck
 * Callees:
 *     RtlIsValidAntiTamperSid
 *     SepSidInToken
 *     SepSidInTokenSidHash
 */

char __fastcall SepApplyMandatoryAppAccess(__int64 a1, __int64 a2, _DWORD *a3)
{
  _UNKNOWN **v3; // rax
  __int64 v7; // rbp
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v3 = &retaddr;
  if ( *(_QWORD *)(a1 + 1176) )
  {
    LOBYTE(v3) = SepSidInToken(a1, 0LL, (unsigned __int8 *)(a2 + 8), 0, 0, 0);
    if ( (_BYTE)v3 )
    {
      v7 = a2 + 4LL * *(unsigned __int8 *)(a2 + 9);
      LOBYTE(v3) = RtlIsValidAntiTamperSid(v7 + 16);
      if ( (_BYTE)v3 )
      {
        LOBYTE(v3) = SepSidInTokenSidHash(a1 + 1200, 0LL, (unsigned __int8 *)(v7 + 16), 0, 0, 0);
        if ( (_BYTE)v3 )
        {
          LODWORD(v3) = *(_DWORD *)(a2 + 4);
          *a3 |= (unsigned int)v3;
        }
      }
    }
  }
  return (char)v3;
}
