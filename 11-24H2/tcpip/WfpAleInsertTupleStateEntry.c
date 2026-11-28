/*
 * XREFs of WfpAleInsertTupleStateEntry @ 0x140169C38
 * Callers:
 *     WfpCacheIpsecStateOnDiscard @ 0x14018894C (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     WfpAleFindTupleStateEntry @ 0x140101978 (WfpAleFindTupleStateEntry.c)
 *     WfpAleComputeTupleHash @ 0x14013EF34 (WfpAleComputeTupleHash.c)
 *     WfpAleDestroyTupleEntry @ 0x14013F3C8 (WfpAleDestroyTupleEntry.c)
 *     IsTupleStateEntryAuthFw @ 0x140169A10 (IsTupleStateEntryAuthFw.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpAleInsertTupleStateEntry(__int64 a1, unsigned int *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rbx
  __int64 v5; // rcx
  int v6; // r8d
  __int64 TupleStateEntry; // rdi
  struct _LOCK_STATE_EX v9; // [rsp+50h] [rbp+30h] BYREF
  __int64 v10; // [rsp+58h] [rbp+38h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v4 = 0LL;
  v9.Flags = 0;
  v10 = 0LL;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v9);
  if ( dword_14022CA84 >= 5000 )
  {
    v6 = -1073740757;
LABEL_3:
    TupleStateEntry = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleInsertTupleStateEntry", v6);
    goto LABEL_12;
  }
  TupleStateEntry = WfpAleFindTupleStateEntry(a1, *a2, (__int64)(a2 + 36), (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v10);
  if ( TupleStateEntry )
    goto LABEL_11;
  if ( v10 )
  {
    v6 = 0x40000000;
    goto LABEL_3;
  }
  TupleStateEntry = WfpPoolAllocNonPaged(280LL, 0x35506C41u, &v10);
  if ( TupleStateEntry )
    goto LABEL_11;
  v4 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v10;
  *(_OWORD *)(v10 + 88) = *(_OWORD *)a1;
  *(_OWORD *)&v4[4].Linkage.Blink = *(_OWORD *)(a1 + 16);
  v4[5].Linkage.Flink = *(_LIST_ENTRY **)(a1 + 32);
  *(_OWORD *)&v4[5].Linkage.Blink = *(_OWORD *)a2;
  v4[6].Linkage = (LIST_ENTRY)*((_OWORD *)a2 + 1);
  *(_OWORD *)&v4[6].Signature = *((_OWORD *)a2 + 2);
  *(_OWORD *)&v4[7].Linkage.Blink = *((_OWORD *)a2 + 3);
  v4[8].Linkage = (LIST_ENTRY)*((_OWORD *)a2 + 4);
  *(_OWORD *)&v4[8].Signature = *((_OWORD *)a2 + 5);
  *(_OWORD *)&v4[9].Linkage.Blink = *((_OWORD *)a2 + 6);
  v4[10].Linkage = (LIST_ENTRY)*((_OWORD *)a2 + 7);
  *(_OWORD *)&v4[10].Signature = *((_OWORD *)a2 + 8);
  v4[11].Linkage.Blink = (_LIST_ENTRY *)*((_QWORD *)a2 + 18);
  memset(a2, 0, 0x98uLL);
  v4->Signature = WfpAleComputeTupleHash((unsigned __int8 *)a1);
  TupleStateEntry = WfpHashtableInsert(&gAleMasterHashTable, v4);
  if ( !TupleStateEntry )
  {
    WfpInsertEntryLru(&gTupleState, 10LL, &v4[1]);
    _InterlockedIncrement(&dword_14022CA84);
    v4 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v10;
    if ( IsTupleStateEntryAuthFw(v10) )
    {
      _InterlockedIncrement(&dword_14022CA88);
LABEL_11:
      v4 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v10;
    }
  }
LABEL_12:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v9);
  if ( TupleStateEntry )
  {
    WfpAleDestroyTupleEntry((__int64)v4);
    WfpReportError(TupleStateEntry, (int)"WfpAleInsertTupleStateEntry");
  }
  return TupleStateEntry;
}
