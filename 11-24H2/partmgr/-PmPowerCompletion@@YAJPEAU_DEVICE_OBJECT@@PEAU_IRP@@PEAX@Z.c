/*
 * XREFs of ?PmPowerCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x140009460
 * Callers:
 *     <none>
 * Callees:
 *     PmQueueNotificationWorkItem @ 0x14000F8C0 (PmQueueNotificationWorkItem.c)
 */

__int64 __fastcall PmPowerCompletion(_DEVICE_OBJECT *DeviceObject, _QWORD *Irp, void *a3)
{
  __int64 v4; // rbx
  __int64 v6; // rsi
  KIRQL v7; // al
  KIRQL v8; // r15

  v4 = *((_QWORD *)DeviceObject + 8);
  v6 = Irp[23];
  if ( *((_BYTE *)Irp + 65) )
    *(_BYTE *)(v6 + 3) |= 1u;
  if ( *((int *)Irp + 12) >= 0 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 112));
    *(_DWORD *)(v4 + 608) = *(_DWORD *)(v6 + 24);
    v8 = v7;
    if ( PoSetPowerState(DeviceObject, DevicePowerState, *(POWER_STATE *)(v6 + 24)).SystemState != *(_DWORD *)(v4 + 608) )
    {
      *(_DWORD *)(v4 + 512) |= 0x80u;
      PmQueueNotificationWorkItem(v4, "PmPowerCompletion");
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 112), v8);
  }
  PoStartNextPowerIrp((PIRP)Irp);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 120), 0LL, 0x20u);
  return 0LL;
}
