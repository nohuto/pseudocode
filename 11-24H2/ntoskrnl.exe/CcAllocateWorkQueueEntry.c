/*
 * XREFs of CcAllocateWorkQueueEntry
 * Callers:
 *     CcAsyncCopyRead
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 *     CcNotifyOfMappedWrite
 *     CcQueueLazyWriteScanThread
 *     CcQueueLazyWriteScanThreadForVolume
 *     CcScheduleReadAheadNuma
 *     CcWaitForCurrentLazyWriterActivityOnNode
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcReferencePrivateVolumeCacheMap
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall CcAllocateWorkQueueEntry(__int64 a1, __int64 a2, __int64 a3, PSLIST_ENTRY *a4)
{
  struct _KPRCB *CurrentPrcb; // rbp
  _GENERAL_LOOKASIDE *P; // rbx
  PSLIST_ENTRY v10; // r10
  _GENERAL_LOOKASIDE *L; // rbx
  __int64 Type; // rcx

  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[6].P;
  ++P->TotalAllocates;
  v10 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v10
    || (++P->AllocateMisses,
        L = CurrentPrcb->PPLookasideList[6].L,
        ++L->TotalAllocates,
        (v10 = RtlpInterlockedPopEntrySList(&L->ListHead)) != 0LL)
    || (Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v10 = (PSLIST_ENTRY)guard_dispatch_icall_no_overrides(Type)) != 0LL) )
  {
    LODWORD(v10->Next) = CurrentPrcb->Number;
  }
  *a4 = v10;
  if ( !v10 )
  {
    return 3221225626LL;
  }
  *((_QWORD *)&v10[8].Next + 1) = a1;
  v10[9].Next = (_SLIST_ENTRY *)a2;
  *((_QWORD *)&v10[9].Next + 1) = a3;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 1296)) <= 1 )
  {
    __fastfail(0xEu);
  }
  CcReferencePrivateVolumeCacheMap(a2);
  return 0LL;
}
