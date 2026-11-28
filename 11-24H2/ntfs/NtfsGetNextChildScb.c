/*
 * XREFs of NtfsGetNextChildScb @ 0x14001C450
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateFcbAndScb @ 0x140050910 (NtfsUpdateFcbAndScb.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1400BA870 (TxfUnmarkObjectAsClfsLog.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x140103EF8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfRedoCreateBackupFile @ 0x140117D70 (TxfRedoCreateBackupFile.c)
 *     NtfsRemoveUsnReservation @ 0x14012279C (NtfsRemoveUsnReservation.c)
 *     NtfsCheckFileForDelete @ 0x1401659DC (NtfsCheckFileForDelete.c)
 *     TxfCheckForLockConflict @ 0x140166890 (TxfCheckForLockConflict.c)
 *     NtfsDeleteVcb @ 0x14017E220 (NtfsDeleteVcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAF68 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     TxfCreateBackupFile @ 0x1401DD1AC (TxfCreateBackupFile.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 *     NtfsCreatePrerestartScb @ 0x1402210B8 (NtfsCreatePrerestartScb.c)
 *     NtfsAcquireAllFiles @ 0x14022AA10 (NtfsAcquireAllFiles.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 *     NtfsMarkHandle @ 0x140257AC4 (NtfsMarkHandle.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtfsFlushFcb @ 0x140278008 (NtfsFlushFcb.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x140295AE8 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsOverwriteAttr @ 0x1402AA028 (NtfsOverwriteAttr.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextChildScb(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // r9
  _QWORD *v4; // rax
  __int64 v5; // rcx

  v3 = (_QWORD *)(a1 + 64);
  if ( a2 )
    v4 = *(_QWORD **)(a2 + 168);
  else
    v4 = (_QWORD *)*v3;
  while ( v4 != v3 )
  {
    if ( a3 )
      return v4 - 21;
    v5 = v4[45];
    if ( !v5 || (*(_DWORD *)(v5 + 24) & 6) == 0 )
      return v4 - 21;
    v4 = (_QWORD *)*v4;
  }
  return 0LL;
}
