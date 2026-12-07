/*
 * XREFs of WfpAleGetTupleStateEntry
 * Callers:
 *     WfpCheckForTupleStateOnIcmpError
 *     WfpGetConnectionContext
 *     WfpOptionalGetCachedTupleContext
 * Callees:
 *     IsTupleStateEntryAuthFw
 *     WfpAcquireFastWriteLock
 *     WfpAleFindTupleStateEntry
 *     WfpReportError
 */

__int64 __fastcall WfpAleGetTupleStateEntry(unsigned __int8 *a1, int a2, _QWORD *a3, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  __int64 TupleStateEntry; // rbx
  _DWORD *v9; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rcx
  _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-18h] BYREF

  TupleStateEntry = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( dword_14022CA44 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &LockState);
    TupleStateEntry = WfpAleFindTupleStateEntry(a1, a2, a3, a4);
    if ( !TupleStateEntry )
    {
      if ( *a4 )
      {
        WfpRemoveEntryLru((__int64)&(*a4)[1]);
        RtlRemoveEntryHashTable(&gAleMasterHashTable, *a4, 0LL);
        v11 = *a4;
        _InterlockedDecrement(&dword_14022CA44);
        if ( IsTupleStateEntryAuthFw((__int64)v11) )
        {
          _InterlockedDecrement(&dword_14022CA48);
        }
      }
    }
    if ( gWfpPerProContext )
    {
      v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v9 == 4 )
      {
        *v9 = 0;
      }
    }
    NdisReleaseRWLock(gAleHashtableLock, &LockState);
    if ( TupleStateEntry )
    {
      WfpReportError(TupleStateEntry, "WfpAleGetTupleStateEntry");
    }
  }
  return TupleStateEntry;
}
