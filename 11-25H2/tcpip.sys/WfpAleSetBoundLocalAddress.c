/*
 * XREFs of WfpAleSetBoundLocalAddress
 * Callers:
 *     WfpAleAuthorizeRAW
 *     WfpAlepAuthorizePortByFamily
 *     WfpAlepAuthorizePortUpdateEndpoint
 *     WfpAlepReauthorizeOrReclassifyRaw
 * Callees:
 *     AlepReferenceLocalAddress
 *     IN6_IS_ADDR_UNSPECIFIED
 *     IppDereferenceLocalAddress
 */

char __fastcall WfpAleSetBoundLocalAddress(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  const IN6_ADDR **v5; // rax
  const IN6_ADDR *v6; // rcx

  v4 = *(_QWORD *)(a1 + 472);
  if ( v4 && v4 != a2 )
  {
    IppDereferenceLocalAddress(v4);
    *(_QWORD *)(a1 + 472) = 0LL;
  }
  *(_QWORD *)(a1 + 472) = a2;
  AlepReferenceLocalAddress(a2);
  _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x10u);
  v5 = *(const IN6_ADDR ***)(a2 + 16);
  v6 = *v5;
  if ( *(_WORD *)(a1 + 60) != 23 )
  {
    if ( *(_DWORD *)v6->u.Byte )
    {
      goto LABEL_6;
    }
LABEL_8:
    _InterlockedOr((volatile signed __int32 *)(a1 + 56), 4u);
    return (char)v5;
  }
  LOBYTE(v5) = IN6_IS_ADDR_UNSPECIFIED(v6);
  if ( (_BYTE)v5 )
  {
    goto LABEL_8;
  }
LABEL_6:
  _InterlockedAnd((volatile signed __int32 *)(a1 + 56), 0xFFFFFFFB);
  return (char)v5;
}
