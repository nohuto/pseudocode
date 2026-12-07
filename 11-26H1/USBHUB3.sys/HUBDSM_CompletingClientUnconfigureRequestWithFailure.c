/*
 * XREFs of HUBDSM_CompletingClientUnconfigureRequestWithFailure
 * Callers:
 *     <none>
 * Callees:
 *     HUBPDO_CompleteClientSerialRequestWithLastStatus
 *     HUBUCX_DeleteEndpointsAndFreeResourcesForCurrentConfiguration
 */

__int64 __fastcall HUBDSM_CompletingClientUnconfigureRequestWithFailure(__int64 a1)
{
  __int64 *v1; // rbx

  v1 = *(__int64 **)(a1 + 960);
  HUBUCX_DeleteEndpointsAndFreeResourcesForCurrentConfiguration(v1);
  HUBPDO_CompleteClientSerialRequestWithLastStatus((__int64)v1);
  return 4077LL;
}
