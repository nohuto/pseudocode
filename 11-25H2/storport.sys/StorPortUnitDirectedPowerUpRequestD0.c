/*
 * XREFs of StorPortUnitDirectedPowerUpRequestD0
 * Callers:
 *     StorPortUnitDirectedPowerUp
 * Callees:
 *     McTemplateK0pquuuq_EtwWriteTransfer
 *     RaFlushDFxQueue
 *     RaidAdapterPoFxIdleComponent
 *     RaidUnitCheckAndAcquirePoFx
 */

void __fastcall StorPortUnitDirectedPowerUpRequestD0(char *Context)
{
  POHANDLE **v2; // r14
  _DEVICE_OBJECT **v3; // r15
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  PVOID Contexta; // [rsp+20h] [rbp-68h]
  PIRP *Irp; // [rsp+28h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 6, &LockHandle);
  if ( *((_DWORD *)Context + 137) != 1 || (Context[505] & 1) != 0 )
  {
    if ( PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 1),
           2u,
           (POWER_STATE)1,
           StorPortUnitDirectedPowerUpCompletion,
           Context,
           0LL) == STATUS_PENDING )
    {
      Context[504] |= 0x80u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      _InterlockedExchange((volatile __int32 *)Context + 472, 0);
      return;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v3 = (_DEVICE_OBJECT **)(Context + 8);
    v2 = (POHANDLE **)(Context + 1872);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)Context + 234) + 36LL), 0, 1) )
    {
      v4 = *((_QWORD *)Context + 3);
      if ( RaidUnitCheckAndAcquirePoFx((__int64)Context) )
      {
        PoFxIdleComponent(**((POHANDLE **)Context + 234), 0, 0);
        ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 233));
      }
      if ( *(_QWORD *)(v4 + 4960) )
      {
        RaidAdapterPoFxIdleComponent(v4, 0, 0);
      }
    }
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v2 = (POHANDLE **)(Context + 1872);
    v3 = (_DEVICE_OBJECT **)(Context + 8);
  }
  PoFxReportDevicePoweredOn(**v2);
  if ( StorEtwLoggingEnabled && (byte_140176512 & 0x10) != 0 )
  {
    LOBYTE(Irp) = Context[104];
    LODWORD(Contexta) = *(_DWORD *)(*((_QWORD *)Context + 3) + 56LL);
    McTemplateK0pquuuq_EtwWriteTransfer(
      v5,
      &EventUnitDirectedPowerUpStop,
      v6,
      **v2,
      Contexta,
      Irp,
      Context[105],
      Context[106],
      0);
  }
  if ( *((char **)Context + 436) == Context + 3488 )
  {
    Context[507] &= ~2u;
  }
  else
  {
    RaFlushDFxQueue(*v3);
  }
}
