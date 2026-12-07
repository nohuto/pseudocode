/*
 * XREFs of WfpLookupSidTableAndUpdateCount
 * Callers:
 *     WfpAppTriggerCheckProcessCreate
 *     WfpExitProcessNotifyRoutine
 * Callees:
 *     memset
 *     WfpAcquireFastReadLock
 *     WfpDecrementTriggerCountAndQ
 *     WfpIncrementTriggerCountAndQ
 *     WfpIsSidTriggerExempt
 *     WfpLookupAppSidEntry
 *     WfpLookupTriggerTimeEntry
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 */

bool __fastcall WfpLookupSidTableAndUpdateCount(PSID Sid1, char a2, _LIST_ENTRY **a3, __int64 a4)
{
  _DWORD *v8; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rdi
  __int64 v12; // rcx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v14; // rbx
  _LIST_ENTRY *v15; // rcx
  void **p_Flink; // rax
  _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-50h] BYREF
  _LIST_ENTRY *v18; // [rsp+28h] [rbp-48h] BYREF
  __int64 v19[8]; // [rsp+30h] [rbp-40h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(v19, 0, sizeof(v19));
  WfpAcquireFastReadLock(&appSidTableLock, &LockState);
  if ( numAppSidTableEntries )
  {
    v10 = WfpLookupAppSidEntry(Sid1, 0LL);
    v11 = v10;
    if ( v10 )
    {
      if ( a2 )
      {
        if ( WfpIsSidTriggerExempt(a4) )
        {
          v11 = 0LL;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)&v11[2]);
          LODWORD(v19[0]) = 3;
          v19[2] = v11[1].Signature;
          WfpIncrementTriggerCountAndQ(v12, v19, 0);
          Flink = v11[1].Linkage.Flink;
          *a3 = Flink[1].Flink;
          _InterlockedIncrement((volatile signed __int32 *)&Flink[1].Blink);
        }
      }
      else
      {
        v18 = (_LIST_ENTRY *)WfpLookupTriggerTimeEntry(a3, &v10[1].Linkage.Flink);
        v14 = v18;
        if ( v18 )
        {
          _InterlockedDecrement((volatile signed __int32 *)&v11[2]);
          LODWORD(v19[0]) = 4;
          v19[2] = v11[1].Signature;
          WfpDecrementTriggerCountAndQ(v19[2], (__int64)v19, 0);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v14[1].Blink, 0xFFFFFFFF) == 1
            && v14 != v11[1].Linkage.Flink )
          {
            v15 = v14->Flink;
            if ( v14->Flink->Blink != v14 || (p_Flink = (void **)&v14->Blink->Flink, *p_Flink != v14) )
            {
              __fastfail(3u);
            }
            *p_Flink = v15;
            v15->Blink = (_LIST_ENTRY *)p_Flink;
            WfpPoolFree((void **)&v18);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &LockState);
    return v11 != 0LL;
  }
  else
  {
    if ( gWfpPerProContext )
    {
      v8 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v8 == 4 )
      {
        *v8 = 0;
      }
    }
    NdisReleaseRWLock(appSidTableLock, &LockState);
    return 0;
  }
}
