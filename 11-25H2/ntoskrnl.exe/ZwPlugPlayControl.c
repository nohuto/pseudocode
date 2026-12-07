/*
 * XREFs of ZwPlugPlayControl
 * Callers:
 *     PiCMDeleteDeviceWorker
 *     PiCMSetProblem
 *     PiPnpRtlGatherDeviceDeleteInfo
 *     PiPnpRtlGetDeviceInterfaceEnabled
 *     PiPnpRtlGetDeviceRelatedDeviceRoutine
 *     PiPnpRtlGetDeviceRelationsList
 *     PiPnpRtlGetDeviceStatus
 *     PlugPlayGetDeviceProperty
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwPlugPlayControl(PLUGPLAY_CONTROL_CLASS PnPControlClass, PVOID PnPControlData, ULONG PnPControlDataLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
