/*
 * XREFs of NtfsGetNextChildScb
 * Callers:
 *     NtfsAcquireAllFiles
 *     NtfsCheckFileForDelete
 *     NtfsCommonCleanup
 *     NtfsCreateNewFile
 *     NtfsCreatePrerestartScb
 *     NtfsDeleteFile
 *     NtfsDeleteVcb
 *     NtfsFlushFcb
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsMarkHandle
 *     NtfsMountVolume
 *     NtfsOverwriteAttr
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsRemoveUsnReservation
 *     NtfsSetEncryption
 *     NtfsUpdateFcbAndScb
 *     TxfCheckForLockConflict
 *     TxfCreateBackupFile
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfPrepareFileForTxfLogging
 *     TxfRedoCreateBackupFile
 *     TxfUnmarkObjectAsClfsLog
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
  {
    v4 = *(_QWORD **)(a2 + 168);
  }
  else
  {
    v4 = (_QWORD *)*v3;
  }
  while ( v4 != v3 )
  {
    if ( a3 )
    {
      return v4 - 21;
    }
    v5 = v4[45];
    if ( !v5 || (*(_DWORD *)(v5 + 24) & 6) == 0 )
    {
      return v4 - 21;
    }
    v4 = (_QWORD *)*v4;
  }
  return 0LL;
}
