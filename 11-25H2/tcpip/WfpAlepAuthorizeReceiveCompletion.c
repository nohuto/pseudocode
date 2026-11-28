/*
 * XREFs of WfpAlepAuthorizeReceiveCompletion @ 0x1400E84E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpAleFreeAleIpsecContext @ 0x1400E8560 (WfpAleFreeAleIpsecContext.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x14013E6A0 (WfpAlepAuthorizeCompletionCommon.c)
 */

void __fastcall WfpAlepAuthorizeReceiveCompletion(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi

  v2 = a1[2];
  if ( v2 )
    _InterlockedAnd((volatile signed __int32 *)(v2 + 48), 0xFFFF7FFF);
  WfpAlepAuthorizeCompletionCommon(a1, a2);
  WfpAleFreeAleIpsecContext(a1 + 11, 0LL);
  v4 = a1[28];
  v5 = a1[26];
  if ( v4 )
    IppDereferenceLocalAddress(v4);
  if ( v5 )
    WfpAleDereferenceEndpoint(v5, 12);
  PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, a1);
}
