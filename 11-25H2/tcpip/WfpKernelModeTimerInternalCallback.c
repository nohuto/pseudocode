/*
 * XREFs of WfpKernelModeTimerInternalCallback @ 0x1401354B0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpSysTimerQueuePassiveCallback @ 0x140132F28 (WfpSysTimerQueuePassiveCallback.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall WfpKernelModeTimerInternalCallback(
        struct _KDPC *Dpc,
        __int64 DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rdi
  char v6; // si
  struct _LOCK_STATE_EX v7; // [rsp+38h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(DeferredContext + 160);
  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  v6 = 1;
  _InterlockedAdd((volatile signed __int32 *)(v4 + 196), 1u);
  if ( !*(_DWORD *)(v4 + 200) )
  {
    WfpAcquireFastWriteLock(*(PNDIS_RW_LOCK_EX **)(DeferredContext + 152), &v7);
    if ( *(_DWORD *)(DeferredContext + 144) == 2 )
      v6 = 0;
    else
      *(_DWORD *)(DeferredContext + 144) = 3;
    WfpReleaseFastWriteLock(*(PNDIS_RW_LOCK_EX **)(DeferredContext + 152), &v7);
    if ( v6 && (KeGetCurrentIrql() < 2u || WfpSysTimerQueuePassiveCallback(DeferredContext)) )
      (*(void (__fastcall **)(__int64, _QWORD))(DeferredContext + 128))(
        DeferredContext,
        *(_QWORD *)(DeferredContext + 136));
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 196));
}
