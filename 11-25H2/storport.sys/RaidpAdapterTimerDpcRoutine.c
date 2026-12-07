/*
 * XREFs of RaidpAdapterTimerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterReleaseInterruptLock
 *     WPP_SF_qdd
 */

void __fastcall RaidpAdapterTimerDpcRoutine(
        _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64); // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  _DEVICE_OBJECT *v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-38h]
  __int64 v10; // [rsp+28h] [rbp-30h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v4 = DeferredContext[8];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = (void (__fastcall *)(__int64))_InterlockedExchange64((volatile __int64 *)(v4 + 1840), 0LL);
  if ( v5 )
  {
    v6 = *(unsigned int *)(v4 + 344);
    if ( (int)v6 < 6 || (v7 = *(unsigned int *)(v4 + 348), (int)v7 < 4) )
    {
      if ( ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 336)) )
      {
        if ( *(_DWORD *)(v4 + 872) )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 864), &LockHandle);
        }
        else
        {
          LOBYTE(LockHandle.LockQueue.Next) = RaidAdapterAcquireInterruptLock(v4);
        }
        v5(*(_QWORD *)(v4 + 616) + 16LL);
        if ( *(_DWORD *)(v4 + 872) )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          RaidAdapterReleaseInterruptLock(v4, (KIRQL)LockHandle.LockQueue.Next);
        }
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 336));
        if ( *(_BYTE *)(v4 + 105) )
        {
          v8 = *(_DEVICE_OBJECT **)(v4 + 32);
          *(_BYTE *)(v4 + 105) = 0;
          IoInvalidateDeviceRelations(v8, BusRelations);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
           && WPP_GLOBAL_Control->Level >= 3u )
    {
      LODWORD(v10) = *(_DWORD *)(v4 + 348);
      LODWORD(v9) = *(_DWORD *)(v4 + 344);
      WPP_SF_qdd(WPP_GLOBAL_Control->Logger, v6, v7, v4, v9, v10);
    }
  }
}
