/*
 * XREFs of DpiFdoIsMsBddAnchoredDevice
 * Callers:
 *     ?DxgkCddDisable@@YAJIII@Z
 *     DpGetMSBDDDisplayInfoPlusEdid
 *     DpiFdoCreateChildDescriptor
 *     DpiFdoHandleRemoveDevice
 *     DpiFdoHandleStartDevice
 *     DpiFdoHandleStopDevice
 *     DpiFdoHandleSystemPower
 *     DpiFdoSetAdapterPowerState
 *     DpiFdoStartAdapter
 *     DpiFdoStopAdapter
 *     DpiFdoStopDeviceAndReleasePostDisplayOwnership
 *     DxgkSetDeviceCandidateTarget
 * Callees:
 *     <none>
 */

bool __fastcall DpiFdoIsMsBddAnchoredDevice(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( a1 )
  {
    return qword_14016D1F8 == a1;
  }
  return result;
}
