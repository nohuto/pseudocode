/*
 * XREFs of ExpTimerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _local_unwind
 *     KeInsertQueueApc
 *     KeSetCoalescableTimer
 *     KiCustomAccessRoutine0
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     RtlpComputeEpilogueOffset
 */

void __fastcall ExpTimerDpcRoutine(
        struct _KDPC *Dpc,
        __int64 DeferredContext,
        unsigned __int64 SystemArgument1,
        unsigned __int64 SystemArgument2)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // esi
  __int64 v12; // [rsp+0h] [rbp-1A8h] BYREF
  int v13; // [rsp+30h] [rbp-178h]
  _BYTE v14[73]; // [rsp+110h] [rbp-98h] BYREF
  __int64 v15; // [rsp+159h] [rbp-4Fh]
  unsigned __int64 v16; // [rsp+161h] [rbp-47h]
  __int64 *v17; // [rsp+180h] [rbp-28h]

  v17 = &v12;
  memset_0(v14, 0, 0x59uLL);
  if ( DeferredContext >> 47 != -1 && DeferredContext >> 47 != 0 )
  {
    v13 = 0;
    Dpc->Type = 0;
    Dpc->DeferredContext = (PVOID)(SystemArgument2 >> 8);
    v16 = SystemArgument1;
    *(_QWORD *)&v14[1] = __ROL8__(DeferredContext, SystemArgument1);
    v15 = __ROR8__(Dpc, SystemArgument1);
    Dpc->SystemArgument1 = (PVOID)((unsigned __int64)Dpc->SystemArgument1 ^ SystemArgument2);
    Dpc->SystemArgument2 = (PVOID)((unsigned __int64)Dpc->SystemArgument2 ^ SystemArgument1);
    KiCustomAccessRoutine0((unsigned int *)DeferredContext, v8, v9, v10);
  }
  v11 = 0;
  KxAcquireSpinLock((PKSPIN_LOCK)(DeferredContext + 64));
  if ( (*(_BYTE *)(DeferredContext + 304) & 1) != 0 )
  {
    LOBYTE(v11) = (unsigned __int8)KeInsertQueueApc(
                                     DeferredContext + 72,
                                     SharedUserData.SystemTime.LowPart,
                                     HIDWORD(*(_QWORD *)&SharedUserData.SystemTime.LowPart),
                                     0LL) == 0;
    if ( *(_DWORD *)(DeferredContext + 240) )
    {
      if ( --v11 < 0 )
      {
        ObfReferenceObjectWithTag((PVOID)DeferredContext, 'tlfD');
        v11 = 0;
      }
      if ( (*(_BYTE *)(DeferredContext + 304) & 2) == 0
        && KeSetCoalescableTimer(
             (PKTIMER)DeferredContext,
             (LARGE_INTEGER)(-10000LL * *(int *)(DeferredContext + 240)),
             0,
             *(_DWORD *)(DeferredContext + 320),
             Dpc) )
      {
        ++v11;
      }
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)(DeferredContext + 64));
  if ( v11 )
  {
    ObfDereferenceObjectWithTag((PVOID)DeferredContext, 'tlfD');
  }
}
