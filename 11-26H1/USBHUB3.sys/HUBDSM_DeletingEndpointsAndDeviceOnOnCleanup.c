/*
 * XREFs of HUBDSM_DeletingEndpointsAndDeviceOnOnCleanup
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_RemoveDeviceInfoFromGlobalChildList
 *     HUBUCX_DeleteDefaultEndpointFromUCX
 *     HUBUCX_DeleteDeviceFromUCX
 *     HUBUCX_DeleteEndpointsAndFreeResourcesForCurrentConfiguration
 */

__int64 __fastcall HUBDSM_DeletingEndpointsAndDeviceOnOnCleanup(__int64 a1)
{
  __int64 *v1; // rbx

  v1 = *(__int64 **)(a1 + 960);
  HUBUCX_DeleteEndpointsAndFreeResourcesForCurrentConfiguration(v1);
  HUBUCX_DeleteDefaultEndpointFromUCX(v1);
  HUBUCX_DeleteDeviceFromUCX(v1);
  HUBMISC_RemoveDeviceInfoFromGlobalChildList((__int64)v1);
  return 4077LL;
}
