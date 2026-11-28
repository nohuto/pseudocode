/*
 * XREFs of WfpAleGetTupleStateEntry @ 0x14010183C
 * Callers:
 *     WfpGetConnectionContext @ 0x14006D1C0 (WfpGetConnectionContext.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x140101680 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpOptionalGetCachedTupleContext @ 0x14015BFC4 (WfpOptionalGetCachedTupleContext.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     WfpAleFindTupleStateEntry @ 0x140101978 (WfpAleFindTupleStateEntry.c)
 *     IsTupleStateEntryAuthFw @ 0x140169A10 (IsTupleStateEntryAuthFw.c)
 */

__int64 __fastcall WfpAleGetTupleStateEntry(__int64 a1, unsigned int a2, __int64 a3, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  __int64 TupleStateEntry; // rbx
  _DWORD *v9; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rcx
  struct _LOCK_STATE_EX LockState[8]; // [rsp+20h] [rbp-18h] BYREF

  TupleStateEntry = 0LL;
  *(_WORD *)&LockState[0].OldIrql = 0;
  LockState[0].Flags = 0;
  if ( dword_14022CA84 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, LockState);
    TupleStateEntry = WfpAleFindTupleStateEntry(a1, a2, a3, a4, *(_DWORD *)&LockState[0].OldIrql);
    if ( !TupleStateEntry )
    {
      if ( *a4 )
      {
        WfpRemoveEntryLru(&(*a4)[1]);
        RtlRemoveEntryHashTable(&gAleMasterHashTable, *a4, 0LL);
        v11 = *a4;
        _InterlockedDecrement(&dword_14022CA84);
        if ( (unsigned int)IsTupleStateEntryAuthFw(v11) )
          _InterlockedDecrement(&dword_14022CA88);
      }
    }
    if ( gWfpPerProContext )
    {
      v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v9 == 4 )
        *v9 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, LockState);
    if ( TupleStateEntry )
      WfpReportError(TupleStateEntry, (int)"WfpAleGetTupleStateEntry");
  }
  return TupleStateEntry;
}
