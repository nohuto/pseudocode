/*
 * XREFs of WfpLookupFilePathTableAndUpdateCount @ 0x14005C140
 * Callers:
 *     WfpExitProcessNotifyRoutine @ 0x14003ED70 (WfpExitProcessNotifyRoutine.c)
 *     WfpAppTriggerCheckProcessCreate @ 0x1400405F0 (WfpAppTriggerCheckProcessCreate.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x140168D94 (WfpVpnStartDisconnectDebounceTimer.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

bool __fastcall WfpLookupFilePathTableAndUpdateCount(unsigned int *a1, char a2, _LIST_ENTRY **a3)
{
  __int64 v6; // rcx
  unsigned __int8 *v7; // rcx
  __int64 v8; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rdi
  ULONG_PTR v10; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _DWORD *v12; // rcx
  _DWORD *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rbx
  int v18; // ecx
  _LIST_ENTRY *v19; // rcx
  volatile signed __int32 *Flink; // rbx
  volatile signed __int32 *v21; // rsi
  __int64 v22; // rax
  volatile signed __int32 **v23; // rcx
  __int64 v24; // r8
  __int16 v25; // [rsp+20h] [rbp-39h] BYREF
  char v26; // [rsp+22h] [rbp-37h]
  __int16 v27; // [rsp+24h] [rbp-35h] BYREF
  char v28; // [rsp+26h] [rbp-33h]
  __int64 v29; // [rsp+28h] [rbp-31h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v31[8]; // [rsp+50h] [rbp-9h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+D8h] [rbp+7Fh] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(v31, 0, sizeof(v31));
  if ( KeGetCurrentIrql() == 2 )
  {
    NdisAcquireRWLockRead(filePathTableLock, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockRead(filePathTableLock, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v6 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v6 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v6 = 4;
    }
  }
  if ( numFilePathTableEntries )
  {
    v7 = (unsigned __int8 *)*((_QWORD *)a1 + 1);
    v8 = *a1;
    v9 = 0LL;
    v10 = 0LL;
    memset(&Context, 0, sizeof(Context));
    if ( v7 && (_DWORD)v8 )
    {
      v15 = v8;
      do
      {
        v16 = *v7++;
        v10 = v16 + 37 * v10;
        --v15;
      }
      while ( v15 );
    }
    if ( !v10 )
      v10 = -1LL;
    NextEntryHashTable = RtlLookupEntryHashTable(filePathTable, v10, &Context);
    if ( !NextEntryHashTable )
      goto LABEL_9;
    while ( 1 )
    {
      v9 = NextEntryHashTable;
      if ( *a1 == LODWORD(NextEntryHashTable[1].Signature)
        && !memcmp(*((const void **)a1 + 1), NextEntryHashTable[2].Linkage.Flink, *a1) )
      {
        break;
      }
      v9 = 0LL;
      NextEntryHashTable = RtlGetNextEntryHashTable(filePathTable, &Context);
      if ( !NextEntryHashTable )
        goto LABEL_9;
    }
    if ( !a2 )
    {
      Flink = (volatile signed __int32 *)v9[1].Linkage.Flink;
      v21 = (volatile signed __int32 *)&v9[1];
      while ( Flink != v21 )
      {
        if ( *((_LIST_ENTRY **)Flink + 2) == *a3 )
        {
          if ( Flink )
          {
            _InterlockedDecrement((volatile signed __int32 *)&v9[2].Linkage.Blink);
            v31[1] = (char *)v9 + 40;
            LODWORD(v31[0]) = 2;
            v27 = 0;
            v28 = 0;
            WfpAcquireFastWriteLock(&vpnTriggerLock, &v27);
            LODWORD(v31[4]) = --globalTriggerCount;
            FwppLogVpnEvent(v31);
            if ( !globalTriggerCount )
            {
              qword_14022C618 = MEMORY[0xFFFFF78000000008];
              WfpVpnStartDisconnectDebounceTimer();
            }
            WfpReleaseFastWriteLock(&vpnTriggerLock, &v27);
            if ( _InterlockedExchangeAdd(Flink + 6, 0xFFFFFFFF) == 1 && Flink != *(volatile signed __int32 **)v21 )
            {
              v22 = *(_QWORD *)Flink;
              v23 = (volatile signed __int32 **)*((_QWORD *)Flink + 1);
              if ( *(volatile signed __int32 **)(*(_QWORD *)Flink + 8LL) != Flink || *v23 != Flink )
                __fastfail(3u);
              *v23 = (volatile signed __int32 *)v22;
              *(_QWORD *)(v22 + 8) = v23;
              ExFreePoolWithTag((PVOID)Flink, 0);
            }
          }
          goto LABEL_9;
        }
        Flink = *(volatile signed __int32 **)Flink;
      }
      goto LABEL_9;
    }
    _InterlockedIncrement((volatile signed __int32 *)&v9[2].Linkage.Blink);
    LODWORD(v31[0]) = 1;
    v31[1] = (char *)v9 + 40;
    v29 = 0LL;
    v25 = 0;
    v26 = 0;
    v17 = 0LL;
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v25);
    v18 = globalTriggerCount++;
    if ( !v18 || !vpnConnected )
    {
      v17 = WfpPoolAllocNonPaged(16LL, 1852864065LL, &v29);
      if ( v17 )
      {
LABEL_25:
        WfpReleaseFastWriteLock(&vpnTriggerLock, &v25);
        if ( v17 )
          WfpReportError(v17, (int)"WfpIncrementTriggerCountAndQ");
        v19 = v9[1].Linkage.Flink;
        *a3 = v19[1].Flink;
        _InterlockedIncrement((volatile signed __int32 *)&v19[1].Blink);
LABEL_9:
        if ( gWfpPerProContext )
        {
          v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v12 == 4 )
            *v12 = 0;
        }
        NdisReleaseRWLock(filePathTableLock, &LockState);
        return v9 != 0LL;
      }
      *(_DWORD *)(v29 + 8) = LODWORD(v31[0]) == 7;
      if ( RoReferenceEx(&workItemRef) )
        NetioInsertWorkQueue(&appTriggerWorkQueue, v24);
      else
        WfpPoolFree(&v29);
    }
    LODWORD(v31[4]) = globalTriggerCount;
    FwppLogVpnEvent(v31);
    goto LABEL_25;
  }
  if ( gWfpPerProContext )
  {
    v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v14 == 4 )
      *v14 = 0;
  }
  NdisReleaseRWLock(filePathTableLock, &LockState);
  return 0;
}
