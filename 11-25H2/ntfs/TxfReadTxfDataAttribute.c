/*
 * XREFs of TxfReadTxfDataAttribute @ 0x14019DC34
 * Callers:
 *     TxfRedoCreateBackupFile @ 0x140117D70 (TxfRedoCreateBackupFile.c)
 *     TxfReadTxfEpoch @ 0x14019D608 (TxfReadTxfEpoch.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DEE0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfInitializeRootDirScb @ 0x1401A9EDC (TxfInitializeRootDirScb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAE88 (TxfPrepareFileForTxfLogging.c)
 *     TxfIoCreateFile @ 0x1401EDBD8 (TxfIoCreateFile.c)
 *     TxfInitializeTxfDir @ 0x140224D14 (TxfInitializeTxfDir.c)
 *     TxfFsctlReadBackupInformation @ 0x140261354 (TxfFsctlReadBackupInformation.c)
 *     TxfReadRmRootFlags @ 0x1402A898C (TxfReadRmRootFlags.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 */

bool __fastcall TxfReadTxfDataAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  const CLFS_LSN *v6; // rbx
  int v7; // r9d
  __int64 v8; // r12
  _DWORD *v9; // r14
  _QWORD v11[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v11, 0, 0x58uLL);
  v6 = 0LL;
  if ( NtfsLookupInFileRecord(
         a1,
         a2,
         (_DWORD *)(a2 + 8),
         256,
         (PCUNICODE_STRING)&TxfDataAttributeName,
         0LL,
         0,
         0LL,
         0,
         (__int64)v11) )
  {
    v8 = v11[0];
    v6 = (const CLFS_LSN *)(v11[0] + *(unsigned __int16 *)(v11[0] + 20LL));
    if ( *(_BYTE *)(v11[0] + 8LL) || *(_DWORD *)(v11[0] + 16LL) < 0x38u )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559021, v7, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v8, (_LIST_ENTRY *)0xFE00270C2DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270C2Du);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559021LL);
    }
    if ( v6->offset.idxRecord == *(_DWORD *)(a2 + 8) && (v9 = (_DWORD *)(a2 + 8), v6[2].ullOffset)
      || (v6[1].offset.idxRecord & 1) == 0
      && ((v9 = (_DWORD *)(a2 + 8), !ClfsLsnNull(v6 + 3)) || !ClfsLsnNull(v6 + 4) || !ClfsLsnNull(v6 + 5))
      || (v9 = (_DWORD *)(a2 + 8), (v6[1].offset.idxRecord & 3) == 3) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559037, v7, v9, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v8, (_LIST_ENTRY *)0xFF00270C3DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270C3Du);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v9, a2, 2559037LL);
    }
    *(_OWORD *)a3 = *(_OWORD *)&v6->offset.idxRecord;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)&v6[2].offset.idxRecord;
    *(_OWORD *)(a3 + 32) = *(_OWORD *)&v6[4].offset.idxRecord;
    *(CLFS_LSN *)(a3 + 48) = v6[6];
  }
  if ( v11[2] )
  {
    CcUnpinData((PVOID)v11[2]);
    v11[2] = 0LL;
  }
  if ( v11[5] )
  {
    CcUnpinData((PVOID)v11[5]);
    v11[5] = 0LL;
  }
  if ( v11[9] )
    CcUnpinData((PVOID)v11[9]);
  return v6 != 0LL;
}
