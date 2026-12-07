/*
 * XREFs of WfpAlepAuthorizeReceiveCompletion
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress
 *     PplFreeToLookasideList
 *     WfpAleDereferenceEndpoint
 *     WfpAleFreeAleIpsecContext
 *     WfpAlepAuthorizeCompletionCommon
 */

void __fastcall WfpAlepAuthorizeReceiveCompletion(_QWORD *a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi

  v2 = a1[2];
  if ( v2 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v2 + 48), 0xFFFF7FFF);
  }
  WfpAlepAuthorizeCompletionCommon((__int64)a1, a2);
  WfpAleFreeAleIpsecContext((__int64)(a1 + 11), 0);
  v4 = a1[28];
  v5 = a1[26];
  if ( v4 )
  {
    IppDereferenceLocalAddress(v4);
  }
  if ( v5 )
  {
    WfpAleDereferenceEndpoint(v5, 12);
  }
  PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, a1);
}
