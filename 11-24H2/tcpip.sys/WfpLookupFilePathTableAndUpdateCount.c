/*
 * XREFs of WfpLookupFilePathTableAndUpdateCount
 * Callers:
 *     WfpAppTriggerCheckProcessCreate
 *     WfpExitProcessNotifyRoutine
 * Callees:
 *     memcmp
 *     memset
 *     RoReferenceEx
 *     WfpAcquireFastWriteLock
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 *     WfpVpnStartDisconnectDebounceTimer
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
  _LOCK_STATE_EX v25; // [rsp+20h] [rbp-39h] BYREF
  _LOCK_STATE_EX v26; // [rsp+24h] [rbp-35h] BYREF
  _DWORD *v27; // [rsp+28h] [rbp-31h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v29[8]; // [rsp+50h] [rbp-9h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+D8h] [rbp+7Fh] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(v29, 0, sizeof(v29));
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
      *(_QWORD *)(v6 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
    {
      v10 = -1LL;
    }
    NextEntryHashTable = RtlLookupEntryHashTable(filePathTable, v10, &Context);
    if ( !NextEntryHashTable )
    {
      goto LABEL_9;
    }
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
      {
        goto LABEL_9;
      }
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
            v29[1] = (char *)v9 + 40;
            LODWORD(v29[0]) = 2;
            *(_WORD *)&v26.OldIrql = 0;
            v26.Flags = 0;
            WfpAcquireFastWriteLock(&vpnTriggerLock, &v26);
            LODWORD(v29[4]) = --globalTriggerCount;
            FwppLogVpnEvent((__int64)v29);
            if ( !globalTriggerCount )
            {
              qword_14022C648 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              WfpVpnStartDisconnectDebounceTimer();
            }
            WfpReleaseFastWriteLock(&vpnTriggerLock, &v26);
            if ( _InterlockedExchangeAdd(Flink + 6, 0xFFFFFFFF) == 1 && Flink != *(volatile signed __int32 **)v21 )
            {
              v22 = *(_QWORD *)Flink;
              v23 = (volatile signed __int32 **)*((_QWORD *)Flink + 1);
              if ( *(volatile signed __int32 **)(*(_QWORD *)Flink + 8LL) != Flink || *v23 != Flink )
              {
                __fastfail(3u);
              }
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
    LODWORD(v29[0]) = 1;
    v29[1] = (char *)v9 + 40;
    v27 = 0LL;
    *(_WORD *)&v25.OldIrql = 0;
    v25.Flags = 0;
    v17 = 0LL;
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v25);
    v18 = globalTriggerCount++;
    if ( !v18 || !vpnConnected )
    {
      v17 = WfpPoolAllocNonPaged(0x10uLL, 'npvA', &v27);
      if ( v17 )
      {
LABEL_25:
        WfpReleaseFastWriteLock(&vpnTriggerLock, &v25);
        if ( v17 )
        {
          WfpReportError(v17, "WfpIncrementTriggerCountAndQ");
        }
        v19 = v9[1].Linkage.Flink;
        *a3 = v19[1].Flink;
        _InterlockedIncrement((volatile signed __int32 *)&v19[1].Blink);
LABEL_9:
        if ( gWfpPerProContext )
        {
          v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v12 == 4 )
          {
            *v12 = 0;
          }
        }
        NdisReleaseRWLock(filePathTableLock, &LockState);
        return v9 != 0LL;
      }
      v27[2] = LODWORD(v29[0]) == 7;
      if ( RoReferenceEx(&workItemRef) )
      {
        NetioInsertWorkQueue((__int64)&appTriggerWorkQueue, v24);
      }
      else
      {
        WfpPoolFree((void **)&v27);
      }
    }
    LODWORD(v29[4]) = globalTriggerCount;
    FwppLogVpnEvent((__int64)v29);
    goto LABEL_25;
  }
  if ( gWfpPerProContext )
  {
    v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v14 == 4 )
    {
      *v14 = 0;
    }
  }
  NdisReleaseRWLock(filePathTableLock, &LockState);
  return 0;
}
