/*
 * XREFs of NtfsGetNextChildScb @ 0x14001C450
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateFcbAndScb @ 0x1400508C0 (NtfsUpdateFcbAndScb.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1400BA870 (TxfUnmarkObjectAsClfsLog.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x140103EF8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfRedoCreateBackupFile @ 0x140117D70 (TxfRedoCreateBackupFile.c)
 *     NtfsRemoveUsnReservation @ 0x14012279C (NtfsRemoveUsnReservation.c)
 *     NtfsCheckFileForDelete @ 0x1401658FC (NtfsCheckFileForDelete.c)
 *     TxfCheckForLockConflict @ 0x1401667B0 (TxfCheckForLockConflict.c)
 *     NtfsDeleteVcb @ 0x14017E140 (NtfsDeleteVcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAE88 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     TxfCreateBackupFile @ 0x1401DD0CC (TxfCreateBackupFile.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 *     NtfsCreatePrerestartScb @ 0x140220FD8 (NtfsCreatePrerestartScb.c)
 *     NtfsAcquireAllFiles @ 0x14022A930 (NtfsAcquireAllFiles.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 *     NtfsMarkHandle @ 0x1402579E4 (NtfsMarkHandle.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtfsFlushFcb @ 0x140277F28 (NtfsFlushFcb.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x140295A08 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsOverwriteAttr @ 0x1402A9F98 (NtfsOverwriteAttr.c)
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
