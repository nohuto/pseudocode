/*
 * XREFs of NvmeIoCompletionRedirectDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceReleasePoFx
 *     StorCheckDpcWatchdogTimerExpire
 */

void __fastcall NvmeIoCompletionRedirectDpcRoutine(
        _KDPC *Dpc,
        PVOID DeferredContext,
        char *SystemArgument1,
        PVOID SystemArgument2)
{
  _SLIST_HEADER *v5; // r14
  __int64 CurrentProcessorNumber; // rbp
  PSLIST_ENTRY v7; // rax
  _SLIST_ENTRY *Next; // rdi
  _IRP *v9; // rsi
  _QWORD *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rcx

  v5 = (_SLIST_HEADER *)(SystemArgument1 + 192);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  _InterlockedExchange((volatile __int32 *)SystemArgument1 + 64, 0);
  v7 = ExpInterlockedFlushSList((PSLIST_HEADER)SystemArgument1 + 12);
  if ( !v7 )
  {
    goto LABEL_12;
  }
  do
  {
    do
    {
      Next = v7->Next;
      v9 = (_IRP *)&v7[-8];
      v10 = *(_QWORD **)(*((_QWORD *)&v7[3].Next + 1) + 24LL);
      if ( FeatureFixFUAForReadIoPerf && IoGetIoPriorityHint(v9) > IoPriorityLow )
      {
        _InterlockedDecrement(*(volatile signed __int32 **)(v10[85] + 8 * CurrentProcessorNumber));
      }
      IofCompleteRequest(v9, 0);
      v11 = v10[16];
      if ( !*(_BYTE *)v11
        && _InterlockedExchangeAdd(
             *(volatile signed __int32 **)(*(_QWORD *)(v11 + 24) + 8 * CurrentProcessorNumber),
             0xFFFFFFFF) == 1 )
      {
        v12 = *(_QWORD *)(v10[2] + 128LL);
        if ( NvmeNamespaceCheckAndAcquirePoFx((__int64)v10) )
        {
          PoFxIdleComponent(**(POHANDLE **)(v10[16] + 8LL), 0, 2u);
          NvmeNamespaceReleasePoFx((__int64)v10);
        }
        v13 = *(_QWORD *)(v12 + 160);
        if ( *(_BYTE *)v13 == 1 )
        {
          PoFxIdleComponent(**(POHANDLE **)(v13 + 8), 0, 2u);
        }
      }
      v7 = Next;
    }
    while ( Next );
LABEL_12:
    if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
    {
      break;
    }
    v7 = ExpInterlockedFlushSList(v5);
  }
  while ( v7 );
}
