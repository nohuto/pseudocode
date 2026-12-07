/*
 * XREFs of HUBDSM_CompletingClientUnconfigureRequest
 * Callers:
 *     <none>
 * Callees:
 *     HUBPDO_CompleteClientSerialRequestWithStatusSuccess
 *     HUBUCX_DeleteEndpointsAndFreeResourcesForCurrentConfiguration
 */

__int64 __fastcall HUBDSM_CompletingClientUnconfigureRequest(__int64 a1)
{
  __int64 *v1; // rbx

  v1 = *(__int64 **)(a1 + 960);
  HUBUCX_DeleteEndpointsAndFreeResourcesForCurrentConfiguration(v1);
  HUBPDO_CompleteClientSerialRequestWithStatusSuccess((__int64)v1);
  return 4077LL;
}
