/*
 * XREFs of HUBUCX_DeleteEndpointsAndFreeResourcesForCurrentConfiguration
 * Callers:
 *     HUBDSM_CleaningUpAnyExistingConfigurationOnStart
 *     HUBDSM_CompletingClientUnconfigureRequest
 *     HUBDSM_CompletingClientUnconfigureRequestWithFailure
 *     HUBDSM_DeletingDeviceAndDefaultEndpointOnCleanupAfterDetach
 *     HUBDSM_DeletingDeviceAndDefaultEndpointOnCleanupWithPortOff
 *     HUBDSM_DeletingEndpointsAndDeviceOnOnCleanup
 * Callees:
 *     HUBUCX_DeleteEndpointsAndFreeResourcesForConfiguration
 */

__int64 __fastcall HUBUCX_DeleteEndpointsAndFreeResourcesForCurrentConfiguration(__int64 *a1)
{
  _QWORD *v1; // rdx
  __int64 result; // rax

  v1 = (_QWORD *)a1[6];
  if ( v1 )
  {
    result = HUBUCX_DeleteEndpointsAndFreeResourcesForConfiguration(a1, v1);
    a1[6] = 0LL;
  }
  return result;
}
