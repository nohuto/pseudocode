/*
 * XREFs of ACPISetDeviceWorker
 * Callers:
 *     ACPICMButtonNotify
 *     ACPICMButtonStartWorker
 *     ACPICMExperienceButtonHandleEvent
 *     ACPIFanDeviceControl
 *     ACPIFanFSTCallback
 *     ACPIFanLoop
 *     ACPIPepCleanupPlatformNotificationSupport
 *     ACPIPepQueueWorker
 *     ACPIRootPowerCallBack
 *     ACPIThermalLoopEx
 * Callees:
 *     <none>
 */

void __fastcall ACPISetDeviceWorker(__int64 a1, int a2)
{
  KIRQL v4; // al
  _QWORD *v5; // rdx
  bool v6; // si
  _QWORD *v7; // rcx

  v4 = KeAcquireSpinLockRaiseToDpc(&ACPIWorkerQueueSpinLock);
  *(_DWORD *)(a1 + 160) |= a2;
  v5 = (_QWORD *)(a1 + 168);
  v6 = 0;
  if ( !*(_QWORD *)(a1 + 168) )
  {
    v7 = (_QWORD *)qword_14008C6F8;
    if ( *(__int64 **)qword_14008C6F8 != &ACPIDeviceWorkQueue )
    {
      __fastfail(3u);
    }
    *v5 = &ACPIDeviceWorkQueue;
    *(_QWORD *)(a1 + 176) = v7;
    *v7 = v5;
    qword_14008C6F8 = a1 + 168;
    v6 = ACPIWorkerBusy == 0;
    ACPIWorkerBusy = 1;
  }
  KeReleaseSpinLock(&ACPIWorkerQueueSpinLock, v4);
  if ( v6 )
  {
    ExQueueWorkItem(&ACPIWorkItem, DelayedWorkQueue);
  }
}
