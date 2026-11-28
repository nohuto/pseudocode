/*
 * XREFs of TxfDereferenceTxfFcb @ 0x1401EBFD8
 * Callers:
 *     TxfReleaseTempTxLock @ 0x14003AB2C (TxfReleaseTempTxLock.c)
 *     TxfPostDeletedLinks @ 0x1401058BC (TxfPostDeletedLinks.c)
 *     TxfRedoCreateBackupFile @ 0x140117D70 (TxfRedoCreateBackupFile.c)
 *     TxfRollbackToSavepoint @ 0x14011C500 (TxfRollbackToSavepoint.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsDeleteFcb @ 0x14015BAA0 (NtfsDeleteFcb.c)
 *     TxfDeleteTxfRmcb @ 0x140184A24 (TxfDeleteTxfRmcb.c)
 *     TxfDeleteFile @ 0x14019C8A8 (TxfDeleteFile.c)
 *     TxfCreateBackupFile @ 0x1401DD0CC (TxfCreateBackupFile.c)
 *     TxfUndoChangesToTxfFcb @ 0x1401EA040 (TxfUndoChangesToTxfFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1401EA58C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401EB838 (TxfTransCleanupOnTransEnd.c)
 *     TxfCleanupIsoSnapshots @ 0x1401EBF1C (TxfCleanupIsoSnapshots.c)
 *     TxfDeleteTxfScb @ 0x1401EC294 (TxfDeleteTxfScb.c)
 *     TxfDeleteLinks @ 0x1401ED1F0 (TxfDeleteLinks.c)
 *     TxfTransDoNextRedo @ 0x1401F0590 (TxfTransDoNextRedo.c)
 *     NtfsProcessRollbackStruct @ 0x140205490 (NtfsProcessRollbackStruct.c)
 *     TxfTransMgrAbort @ 0x14026208C (TxfTransMgrAbort.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x140288F0C (TxfActOnAllDirtyFilesInRm.c)
 *     TxfRestoreIsoSnapshots @ 0x1402A6F9C (TxfRestoreIsoSnapshots.c)
 * Callees:
 *     TxfPostDeletedLinks @ 0x1401058BC (TxfPostDeletedLinks.c)
 *     TxfDeleteTxfFcb @ 0x1401EC0C0 (TxfDeleteTxfFcb.c)
 */

void __fastcall TxfDereferenceTxfFcb(_QWORD *Entry, char a2)
{
  PERESOURCE *v2; // rdi
  bool v4; // zf
  __int64 v5; // rax
  CLFS_LSN *v6; // rax
  const CLFS_LSN *v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (PERESOURCE *)(Entry + 17);
  if ( !a2 )
    ExAcquireResourceExclusiveLite(*v2, 1u);
  if ( *((_WORD *)Entry + 8) == 2 )
  {
    v5 = Entry[6];
    if ( v5 )
    {
      v6 = *(CLFS_LSN **)(v5 + 32);
      if ( v6 )
      {
        v6->ullOffset = (ULONGLONG)v7;
        v6[1].ullOffset = (ULONGLONG)v7;
        v7[0] = v6;
        v7[1] = v6;
        *(_QWORD *)(Entry[6] + 32LL) = 0LL;
        TxfPostDeletedLinks(Entry[5], v7);
      }
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(Entry[5] + 16LL) + 6176LL));
  v4 = (*((_WORD *)Entry + 8))-- == 1;
  if ( !v4 || Entry[4] )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(Entry[5] + 16LL) + 6176LL));
    ExReleaseResourceLite(*v2);
  }
  else
  {
    TxfDeleteTxfFcb(Entry);
  }
}
