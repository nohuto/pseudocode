/*
 * XREFs of IoCancelIrp
 * Callers:
 *     FsRtlKernelFsControlFile
 *     FsRtlpWaitOnIrp
 *     FsRtlQueryInformationFile
 *     FsRtlQueryKernelEaFile
 *     FsRtlSetKernelEaFile
 *     IoCancelThreadIo
 *     IopCancelAlertedRequest
 *     IopCancelIrpsInCurrentThreadList
 *     IopCancelIrpsInFileObjectList
 *     IopCancelPendingEject
 *     NtCancelIoFile
 *     PopBatteryRemove
 *     PopBatteryUpdateTestExempt
 *     PopBatteryWorker
 *     PopFanRemove
 *     PopPowerAdapterRemove
 *     PopThermalReadCounters
 *     PopThermalSxExit
 *     PopThermalUpdateTimerPolicy
 *     PopThermalZoneDpc
 *     PopThermalZoneRemove
 *     PopThermalZoneTimerCallback
 *     PopThermalZoneUpdateCoolingPolicy
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IovCancelIrp
 *     IovpCancelRoutine
 *     KeAcquireQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseQueuedSpinLock
 */

BOOLEAN __stdcall IoCancelIrp(PIRP Irp)
{
  KIRQL v2; // al
  __int64 v3; // rdi
  KIRQL v4; // si
  bool v5; // zf

  if ( (VfRuleClasses & 0x10) != 0 && (VfRuleClasses & 0x400) != 0 )
  {
    IovCancelIrp((unsigned __int64)Irp);
  }
  v2 = KeAcquireQueuedSpinLock(7uLL);
  Irp->Cancel = 1;
  v3 = _InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, 0LL);
  v4 = v2;
  if ( v3 )
  {
    if ( Irp->CurrentLocation > (char)(Irp->StackCount + 1) )
    {
      KeBugCheckEx(0x48u, (ULONG_PTR)Irp, v3, 0LL, 0LL);
    }
    v5 = ViVerifierEnabled == 0;
    Irp->CancelIrql = v2;
    if ( v5 || !VfXdvEnabled )
    {
      guard_dispatch_icall_no_overrides((__int64)Irp->Tail.Overlay.CurrentStackLocation->DeviceObject, Irp);
    }
    else
    {
      IovpCancelRoutine((__int64)Irp->Tail.Overlay.CurrentStackLocation->DeviceObject, (__int64)Irp, v3);
    }
    if ( KeGetCurrentIrql() == 2 && v4 != 2 )
    {
      KeBugCheckEx(0x11Bu, (ULONG_PTR)Irp, v3, 0LL, 0LL);
    }
    return 1;
  }
  else
  {
    KeReleaseQueuedSpinLock(7uLL, v2);
    return 0;
  }
}
