/*
 * XREFs of PpDeviceRegistration
 * Callers:
 *     IopInitializeDeviceInstanceKey
 *     IoReportDetectedDevice
 *     PiCMCreateDevice
 *     PiCMDeleteDeviceWorker
 *     PiProcessNewDeviceNode
 *     PpDevCfgProcessDevices
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiDeviceRegistration
 */

__int64 __fastcall PpDeviceRegistration(unsigned __int16 *a1, char a2, UNICODE_STRING *a3, char a4)
{
  unsigned int v8; // ebx
  struct _KTHREAD *CurrentThread; // rax

  if ( !a4 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  }
  v8 = PiDeviceRegistration(a1, a2, a3);
  if ( !a4 )
  {
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
  }
  return v8;
}
