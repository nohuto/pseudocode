/*
 * XREFs of StorPortAdapterPowerNotRequiredStep2
 * Callers:
 *     StorPortAdapterPowerNotRequiredStep1
 *     StorPortAdapterPowerNotRequiredStep2Passive
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall StorPortAdapterPowerNotRequiredStep2(PVOID Context)
{
  __int64 v2; // rcx
  int v3; // edi
  int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  NTSTATUS v8; // edi
  PVOID Contexta; // [rsp+20h] [rbp-38h]
  PIRP *Irp; // [rsp+28h] [rbp-30h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 10, &LockHandle);
  v2 = *((_QWORD *)Context + 620);
  v3 = 0;
  v4 = *(_DWORD *)(*(_QWORD *)(v2 + 8) + 12LL);
  if ( (v4 & 2) == 0 && *((_DWORD *)Context + 87) == 1 )
  {
    if ( (*(_DWORD *)(v2 + 20) & 0x80u) != 0 && (v4 & 0x800) != 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( KeGetCurrentIrql() )
      {
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)Context + 1424, 1, 0) )
        {
          IoQueueWorkItem(
            *((PIO_WORKITEM *)Context + 710),
            StorPortAdapterPowerNotRequiredStep2Passive,
            DelayedWorkQueue,
            Context);
        }
        return;
      }
      v8 = PoRequestPowerIrp(
             *((PDEVICE_OBJECT *)Context + 1),
             0,
             (POWER_STATE)1,
             StorPortAdapterPoFxWaitWakeCompletion,
             Context,
             (PIRP *)(*((_QWORD *)Context + 620) + 72LL));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 10, &LockHandle);
      if ( v8 == STATUS_PENDING )
      {
        *(_DWORD *)(*((_QWORD *)Context + 620) + 20LL) |= 0x40u;
      }
    }
    v3 = 0;
    if ( PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 1),
           2u,
           (POWER_STATE)4,
           StorPortAdapterPoFxD3Completion,
           Context,
           0LL) == STATUS_PENDING )
    {
      *((_BYTE *)Context + 107) |= 4u;
      v3 = 1;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v5 = *((_QWORD *)Context + 620);
  *((_QWORD *)Context + 656) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( (*((_BYTE *)Context + 108) & 1) != 0 )
  {
    *(_DWORD *)(v5 + 20) |= 8u;
    if ( !*((_QWORD *)Context + 655) )
    {
      *((_QWORD *)Context + 655) = *((_QWORD *)Context + 656);
    }
  }
  else
  {
    *(_DWORD *)(v5 + 20) &= ~8u;
  }
  PoFxCompleteDevicePowerNotRequired(**((POHANDLE **)Context + 620));
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_140176522 & 0x10) != 0 )
    {
      LODWORD(Irp) = v3;
      LODWORD(Contexta) = *((_DWORD *)Context + 14);
      McTemplateK0pqq_EtwWriteTransfer(
        v6,
        &EventAdapterPowerNotRequiredStop,
        v7,
        **((_QWORD **)Context + 620),
        Contexta,
        Irp);
    }
  }
}
