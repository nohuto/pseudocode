/*
 * XREFs of StorPortAdapterDirectedPowerDownRequestD3
 * Callers:
 *     StorPortAdapterDirectedPowerDown
 *     StorPortAdapterDirectedPowerDownRequestD3Passive
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall StorPortAdapterDirectedPowerDownRequestD3(char *Context)
{
  POHANDLE **v2; // r14
  NTSTATUS v3; // edi
  POHANDLE *v4; // rdx
  int v5; // ecx
  __int64 v6; // rcx
  __int64 v7; // r8
  PVOID Contexta; // [rsp+20h] [rbp-48h]
  PIRP *Irp; // [rsp+28h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 10, &LockHandle);
  v2 = (POHANDLE **)(Context + 4960);
  if ( *((_DWORD *)Context + 87) == 1 )
  {
    if ( (*((_DWORD *)*v2 + 5) & 0x80u) != 0 && ((_DWORD)(*v2)[1][3] & 0x800) != 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( KeGetCurrentIrql() )
      {
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)Context + 1424, 1, 0) )
        {
          IoQueueWorkItem(
            *((PIO_WORKITEM *)Context + 710),
            StorPortAdapterDirectedPowerDownRequestD3Passive,
            DelayedWorkQueue,
            Context);
        }
        return;
      }
      v3 = PoRequestPowerIrp(
             *((PDEVICE_OBJECT *)Context + 1),
             0,
             (POWER_STATE)1,
             StorPortAdapterPoFxWaitWakeCompletion,
             Context,
             (PIRP *)*v2 + 9);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 10, &LockHandle);
      if ( v3 == STATUS_PENDING )
      {
        *((_DWORD *)*v2 + 5) |= 0x40u;
      }
    }
    if ( PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 1),
           2u,
           (POWER_STATE)4,
           StorPortAdapterDirectedPowerDownCompletion,
           Context,
           0LL) == STATUS_PENDING )
    {
      Context[107] |= 4u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v4 = *v2;
  *((_QWORD *)Context + 666) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v5 = *((_DWORD *)v4 + 5);
  if ( (Context[108] & 1) != 0 )
  {
    *((_DWORD *)v4 + 5) = v5 | 0x20;
    if ( !*((_QWORD *)Context + 665) )
    {
      *((_QWORD *)Context + 665) = *((_QWORD *)Context + 666);
    }
  }
  else
  {
    *((_DWORD *)v4 + 5) = v5 & 0xFFFFFFDF;
  }
  PoFxCompleteDirectedPowerDown(**v2);
  if ( StorEtwLoggingEnabled && (byte_140176522 & 0x10) != 0 )
  {
    LODWORD(Irp) = 0;
    LODWORD(Contexta) = *((_DWORD *)Context + 14);
    McTemplateK0pqq_EtwWriteTransfer(v6, &EventAdapterDirectedPowerDownStop, v7, **v2, Contexta, Irp);
  }
}
