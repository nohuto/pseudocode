/*
 * XREFs of WaitForSignal @ 0x1400287A4
 * Callers:
 *     ParentIdleNotificationCallback @ 0x140002C30 (ParentIdleNotificationCallback.c)
 *     ParentSetD0 @ 0x140004C78 (ParentSetD0.c)
 *     CancelFdoIdleIrp @ 0x140005268 (CancelFdoIdleIrp.c)
 *     PdoIdleCancelCompleteWorker @ 0x140005D20 (PdoIdleCancelCompleteWorker.c)
 *     CheckParentIdleWorker @ 0x140005E40 (CheckParentIdleWorker.c)
 *     UsbcGetTopologyAddress @ 0x14000E078 (UsbcGetTopologyAddress.c)
 *     ReportStartFailData @ 0x14000FEEC (ReportStartFailData.c)
 *     HandleFdoStop @ 0x140013320 (HandleFdoStop.c)
 *     ResetDevice @ 0x140013D64 (ResetDevice.c)
 *     HandleFdoDeviceUsageNotification @ 0x14002317C (HandleFdoDeviceUsageNotification.c)
 *     ParentQueryForInterface @ 0x14002668C (ParentQueryForInterface.c)
 *     StopIdleTimer @ 0x140027FF8 (StopIdleTimer.c)
 *     DispatchFdoPnp @ 0x140028260 (DispatchFdoPnp.c)
 *     CallDriverSync @ 0x140028624 (CallDriverSync.c)
 *     FreeFunctionPDOResources @ 0x1400296D4 (FreeFunctionPDOResources.c)
 * Callees:
 *     WPP_RECORDER_SF_dqs @ 0x14000FB78 (WPP_RECORDER_SF_dqs.c)
 *     WPP_RECORDER_SF_qds @ 0x140014118 (WPP_RECORDER_SF_qds.c)
 */

NTSTATUS __fastcall WaitForSignal(PVOID Object, const char *a2, __int64 a3)
{
  int v5; // ebx
  NTSTATUS result; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  int Timeout; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER v13; // [rsp+78h] [rbp+20h] BYREF

  v13.QuadPart = -600000000LL;
  v5 = 0;
  for ( result = KeWaitForSingleObject(Object, Executive, 0, 0, &v13);
        result == 258;
        result = KeWaitForSingleObject(Object, Executive, 0, 0, &v13) )
  {
    DbgPrint(
      "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes for %s to be signalled\n",
      KeGetCurrentThread(),
      ++v5,
      a2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qds(a3, v10, v11, 0x3Du, Timeout, (char)KeGetCurrentThread(), v5, a2);
  }
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return WPP_RECORDER_SF_dqs(a3, v8, v9, 0x3Eu, Timeout, result, (char)KeGetCurrentThread(), a2);
  return result;
}
