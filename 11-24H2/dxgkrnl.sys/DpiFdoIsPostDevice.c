/*
 * XREFs of DpiFdoIsPostDevice
 * Callers:
 *     DpiAcquirePostDisplayOwnership
 *     DpiFdoDispatchIoctl
 *     DpiFdoHandleDevicePower
 *     DpiFdoHandleRemoveDevice
 *     DpiFdoHandleStartDevice
 *     DpiFdoHandleStopDevice
 *     DpiFdoHandleSurpriseRemoval
 *     DpiFdoSetAdapterPowerState
 *     DpiFdoStartAdapter
 *     DpiFdoStopAdapter
 *     DpiFdoStopDeviceAndReleasePostDisplayOwnership
 *     DpiGdoDispatchInternalIoctl
 *     DpiGetAdapterInfo
 *     DpiGetDbgInfoAdapters
 *     DpiLdaLinkDeviceToChain
 *     DpiLdaUnLinkDeviceFromChain
 *     DpiPnpNotifyGdi
 *     DpiPollAllDisplayChildren
 * Callees:
 *     <none>
 */

bool __fastcall DpiFdoIsPostDevice(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( a1 )
  {
    return qword_14016C1D0 == a1;
  }
  return result;
}
