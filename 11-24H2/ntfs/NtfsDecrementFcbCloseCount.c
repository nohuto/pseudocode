/*
 * XREFs of NtfsDecrementFcbCloseCount @ 0x1401EB890
 * Callers:
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsHandlePagingFile @ 0x14001FAC0 (NtfsHandlePagingFile.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     TxfCheckForLockConflict @ 0x140166890 (TxfCheckForLockConflict.c)
 *     TxfActOnFile @ 0x1401EA744 (TxfActOnFile.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1402AA028 (NtfsOverwriteAttr.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDecrementFcbCloseCount(__int64 a1)
{
  _QWORD *v1; // rax
  struct _WORK_QUEUE_ITEM *v2; // rbx

  if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 24)) == 1 )
  {
    v1 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(a1 + 352), 0LL);
    if ( v1 )
    {
      v2 = (struct _WORK_QUEUE_ITEM *)(v1 + 1);
      v1[3] = NtfsClosePosixMappedFileHandleWorker;
      v1[4] = v1;
      v1[1] = 0LL;
      DbgPrintEx(3u, 3u, "Closing PosixDeleteHandle, FCB=0x%p\n", (const void *)a1);
      ExQueueWorkItem(v2, DelayedWorkQueue);
    }
  }
}
