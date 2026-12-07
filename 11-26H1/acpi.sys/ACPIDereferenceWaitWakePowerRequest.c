/*
 * XREFs of ACPIDereferenceWaitWakePowerRequest
 * Callers:
 *     ACPIDeviceCancelWaitWakeIrpCallBack
 *     ACPIDeviceCompleteRequest
 *     ACPIDeviceInitializePowerRequest
 *     ACPIDeviceIrpWaitWakeRequestPending
 *     ACPIWakeDisconnectWakeInterrupts
 * Callees:
 *     ACPIFreeWaitWakePowerRequest
 *     ACPIWakeEmulationDisable
 */

void __fastcall ACPIDereferenceWaitWakePowerRequest(char *Entry)
{
  KIRQL v2; // al
  int v3; // ebx

  v2 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  v3 = --*((_DWORD *)Entry + 28);
  KeReleaseSpinLock(&AcpiPowerLock, v2);
  if ( !v3 )
  {
    ACPIWakeEmulationDisable((__int64)Entry);
    if ( KeGetCurrentIrql() > 1u )
    {
      *((_QWORD *)Entry + 18) = Entry;
      *((_QWORD *)Entry + 15) = 0LL;
      *((_QWORD *)Entry + 17) = ACPIFreeWaitWakePowerRequest;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(Entry + 120), DelayedWorkQueue);
    }
    else
    {
      ACPIFreeWaitWakePowerRequest((unsigned __int64)Entry);
    }
  }
}
