/*
 * XREFs of WfpAleDereferenceSecureSocketPolicy
 * Callers:
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepEndpointCleanup
 *     WfpAleProcessPostClassifySocketOptions
 *     WfpAlepSetSecurity
 * Callees:
 *     PplFreeToLookasideList
 *     WfpAlepSecureSocketDelete
 */

void __fastcall WfpAleDereferenceSecureSocketPolicy(void *a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) == 1 )
  {
    WfpAlepSecureSocketDelete((__int64)a1);
    PplFreeToLookasideList((__int64)socketPolicyPPLookasideList, a1);
  }
}
