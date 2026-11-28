/*
 * XREFs of WfpLookupSidTableAndUpdateCount @ 0x14003E854
 * Callers:
 *     WfpExitProcessNotifyRoutine @ 0x14003ED70 (WfpExitProcessNotifyRoutine.c)
 *     WfpAppTriggerCheckProcessCreate @ 0x1400405F0 (WfpAppTriggerCheckProcessCreate.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x14005EE10 (WfpAcquireFastReadLock.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpIncrementTriggerCountAndQ @ 0x140132E14 (WfpIncrementTriggerCountAndQ.c)
 *     WfpDecrementTriggerCountAndQ @ 0x140135234 (WfpDecrementTriggerCountAndQ.c)
 *     WfpLookupTriggerTimeEntry @ 0x1401415CC (WfpLookupTriggerTimeEntry.c)
 *     WfpIsSidTriggerExempt @ 0x140166490 (WfpIsSidTriggerExempt.c)
 *     WfpLookupAppSidEntry @ 0x1401664F8 (WfpLookupAppSidEntry.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

bool __fastcall WfpLookupSidTableAndUpdateCount(PSID Sid1, char a2, _QWORD *a3, __int64 a4)
{
  _DWORD *v8; // rcx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  struct _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-50h] BYREF
  __int64 v18; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v19[8]; // [rsp+30h] [rbp-40h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(v19, 0, sizeof(v19));
  WfpAcquireFastReadLock(&appSidTableLock, &LockState);
  if ( numAppSidTableEntries )
  {
    v10 = WfpLookupAppSidEntry(Sid1);
    v11 = v10;
    if ( v10 )
    {
      if ( a2 )
      {
        if ( (unsigned __int8)WfpIsSidTriggerExempt(a4) )
        {
          v11 = 0LL;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 48));
          LODWORD(v19[0]) = 3;
          v19[2] = *(_QWORD *)(v11 + 40);
          WfpIncrementTriggerCountAndQ(v12, v19, 0LL);
          v13 = *(_QWORD *)(v11 + 24);
          *a3 = *(_QWORD *)(v13 + 16);
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 24));
        }
      }
      else
      {
        v18 = WfpLookupTriggerTimeEntry(a3, v10 + 24);
        v14 = v18;
        if ( v18 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v11 + 48));
          LODWORD(v19[0]) = 4;
          v19[2] = *(_QWORD *)(v11 + 40);
          WfpDecrementTriggerCountAndQ(v19[2], v19, 0LL);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 24), 0xFFFFFFFF) == 1
            && v14 != *(_QWORD *)(v11 + 24) )
          {
            v15 = *(_QWORD *)v14;
            if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 || (v16 = *(_QWORD **)(v14 + 8), *v16 != v14) )
              __fastfail(3u);
            *v16 = v15;
            *(_QWORD *)(v15 + 8) = v16;
            WfpPoolFree(&v18);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &LockState);
    return v11 != 0;
  }
  else
  {
    if ( gWfpPerProContext )
    {
      v8 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v8 == 4 )
        *v8 = 0;
    }
    NdisReleaseRWLock(appSidTableLock, &LockState);
    return 0;
  }
}
