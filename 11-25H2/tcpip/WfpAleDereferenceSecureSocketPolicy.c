/*
 * XREFs of WfpAleDereferenceSecureSocketPolicy @ 0x140128A5C
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x14006EC90 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAlepSetSecurity @ 0x140162648 (WfpAlepSetSecurity.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAlepSecureSocketDelete @ 0x140128A94 (WfpAlepSecureSocketDelete.c)
 */

void __fastcall WfpAleDereferenceSecureSocketPolicy(void *a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) == 1 )
  {
    WfpAlepSecureSocketDelete();
    PplFreeToLookasideList((__int64)socketPolicyPPLookasideList, a1);
  }
}
