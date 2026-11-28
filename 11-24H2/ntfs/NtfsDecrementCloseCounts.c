/*
 * XREFs of NtfsDecrementCloseCounts @ 0x14001D160
 * Callers:
 *     NtfsClearDesiredStorageClass @ 0x1400B989C (NtfsClearDesiredStorageClass.c)
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     NtfsRepairObjectId @ 0x1400E7860 (NtfsRepairObjectId.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFsctlCreateSecondaryRm @ 0x140107868 (TxfFsctlCreateSecondaryRm.c)
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfCloseInternalTxfDirectory @ 0x14011F0E4 (TxfCloseInternalTxfDirectory.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     EfsSetStreamTransition @ 0x14012AC00 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x14012C254 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x14012C30C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x14012C458 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x14012CBF8 (EfsModifyEfsState.c)
 *     SetEfsData @ 0x14014CD24 (SetEfsData.c)
 *     EfsReadEfsData @ 0x14014F224 (EfsReadEfsData.c)
 *     NtfsSetDesiredStorageClass @ 0x14014F974 (NtfsSetDesiredStorageClass.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x140189E64 (NtfsCloseCorruptLog.c)
 *     NtOfsCloseAttributeSafe @ 0x140189EF0 (NtOfsCloseAttributeSafe.c)
 *     NtOfsCloseIndexSafe @ 0x140189FB8 (NtOfsCloseIndexSafe.c)
 *     NtfsFsdClose @ 0x14018A7C0 (NtfsFsdClose.c)
 *     NtfsCommonClose @ 0x14018B580 (NtfsCommonClose.c)
 *     TxfInitializeRootDirScb @ 0x1401A9FBC (TxfInitializeRootDirScb.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1401B3E74 (NtfsBackoutFailedOpensPriv.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1401EC4EC (TxfDeleteIsoNamesForTransaction.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsInitializeCorruptLog @ 0x140223054 (NtfsInitializeCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x140224398 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x140224A94 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x140224DF4 (TxfInitializeTxfDir.c)
 *     NtfsInitializeRepairLog @ 0x14022569C (NtfsInitializeRepairLog.c)
 *     NtfsInitializeQuotaIndex @ 0x14022788C (NtfsInitializeQuotaIndex.c)
 *     TxfShutdownVolume @ 0x14023E194 (TxfShutdownVolume.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x140246F20 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     TxfShutdownRm @ 0x140274368 (TxfShutdownRm.c)
 *     NtOfsCloseAttribute @ 0x1402772F8 (NtOfsCloseAttribute.c)
 * Callees:
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsDecrementFcbCloseCount @ 0x1401EB890 (NtfsDecrementFcbCloseCount.c)
 */

_QWORD *__fastcall NtfsDecrementCloseCounts(int a1, __int64 a2, __int64 a3, char a4, char a5, char a6, char *a7)
{
  char *v7; // r14
  __int64 v8; // rbp
  volatile signed __int32 *v9; // rbx
  _QWORD *result; // rax
  char v14; // [rsp+78h] [rbp+20h] BYREF

  v7 = &v14;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(volatile signed __int32 **)(a2 + 192);
  if ( a7 )
    v7 = a7;
  v14 = 0;
  *v7 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 4) != 0 )
    _InterlockedDecrement(v9 + 70);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 212));
  result = (_QWORD *)NtfsDecrementFcbCloseCount(v8);
  _InterlockedDecrement(v9 + 65);
  if ( a4 )
    _InterlockedDecrement(v9 + 67);
  if ( a5 )
    _InterlockedDecrement(v9 + 66);
  if ( !a6 )
  {
    if ( !*(_DWORD *)(a2 + 212) )
      return (_QWORD *)NtfsTeardownStructures(a1, (__int64)v7);
    if ( !*(_DWORD *)(a2 + 208) )
    {
      if ( *(_QWORD *)(a2 + 280) )
      {
        if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 )
        {
          if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u )
            return (_QWORD *)NtfsTeardownStructures(a1, (__int64)v7);
          result = (_QWORD *)(a2 + 640);
          if ( (_QWORD *)*result == result )
            return (_QWORD *)NtfsTeardownStructures(a1, (__int64)v7);
        }
      }
    }
  }
  return result;
}
