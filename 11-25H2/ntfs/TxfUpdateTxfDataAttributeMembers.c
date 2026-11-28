/*
 * XREFs of TxfUpdateTxfDataAttributeMembers @ 0x14019D640
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1400CD6A0 (NtfsRemoveReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1401037E4 (TxfCreateBackupAttr.c)
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 *     TxfSetShortNameInfo @ 0x140105EA4 (TxfSetShortNameInfo.c)
 *     TxfFsctlCreateSecondaryRm @ 0x140107868 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlModifyRm @ 0x140108810 (TxfFsctlModifyRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x14010B67C (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x14010C9F8 (TxfUndoAddTxfFileId.c)
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x14011761C (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x140117D70 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x14011844C (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x140119554 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14011A830 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsOpenNewAttr @ 0x14013E714 (NtfsOpenNewAttr.c)
 *     NtfsAddLink @ 0x14013FE50 (NtfsAddLink.c)
 *     NtfsAddIndexEntry @ 0x1401409E0 (NtfsAddIndexEntry.c)
 *     NtfsDeleteIndexEntry @ 0x14015DC30 (NtfsDeleteIndexEntry.c)
 *     NtfsSetShortNameInfo @ 0x140162698 (NtfsSetShortNameInfo.c)
 *     TxfDoAddRemoveNameWork @ 0x140167218 (TxfDoAddRemoveNameWork.c)
 *     NtfsRemoveLink @ 0x14019ABF8 (NtfsRemoveLink.c)
 *     TxfDeleteFile @ 0x14019C8A8 (TxfDeleteFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DEE0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     TxfModifySecurity @ 0x1401DA778 (TxfModifySecurity.c)
 *     TxfAddLinkForRename @ 0x1401DABB0 (TxfAddLinkForRename.c)
 *     TxfAddTxfFileIdInternal @ 0x1401DB38C (TxfAddTxfFileIdInternal.c)
 *     TxfAddHardLink @ 0x1401DB4FC (TxfAddHardLink.c)
 *     TxfNewFileCreate @ 0x1401DB8CC (TxfNewFileCreate.c)
 *     TxfDeleteReparsePoint @ 0x1401DC410 (TxfDeleteReparsePoint.c)
 *     TxfCreateBackupFile @ 0x1401DD0CC (TxfCreateBackupFile.c)
 *     TxfFreezeRmForSnapshot @ 0x1401E8308 (TxfFreezeRmForSnapshot.c)
 *     TxfActOnFile @ 0x1401EA664 (TxfActOnFile.c)
 *     TxfUndoModifySecurityFile @ 0x1401EDF5C (TxfUndoModifySecurityFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF3B4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoRenameStream @ 0x1401F0FD8 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401F1E40 (TxfUndoCreateAttr.c)
 *     TxfTransMgrCheckpoint @ 0x1401FA3DC (TxfTransMgrCheckpoint.c)
 *     TxfCreateBackupFileInternal @ 0x14022691C (TxfCreateBackupFileInternal.c)
 *     NtfsRemoveDataAttributes @ 0x140253800 (NtfsRemoveDataAttributes.c)
 *     NtfsSetReparsePointInternal @ 0x140255AA8 (NtfsSetReparsePointInternal.c)
 *     TxfChangeReparsePoint @ 0x140256DE4 (TxfChangeReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 *     TxfSetAttrSize @ 0x140290388 (TxfSetAttrSize.c)
 *     TxfTransSetAttrSizes @ 0x1402A1390 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x14015C400 (NtfsAddStructToRollbackList.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 */

void __fastcall TxfUpdateTxfDataAttributeMembers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10,
        _QWORD *a11,
        CLFS_CONTAINER_ID *a12,
        _DWORD *a13)
{
  _WORD *v15; // r14
  int v16; // r9d
  __int64 v17; // r13
  const CLFS_LSN *v18; // rdi
  char v19; // dl
  int v20; // ecx
  int v21; // ecx
  int v22; // edi
  _DWORD *v23; // rax
  int v24; // edx
  int v25; // ecx
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  __int64 v27[12]; // [rsp+90h] [rbp-C8h] BYREF
  __int128 v28; // [rsp+F0h] [rbp-68h]
  __int128 v29; // [rsp+100h] [rbp-58h]
  __int128 v30; // [rsp+110h] [rbp-48h]
  CLFS_LSN v31; // [rsp+120h] [rbp-38h]

  memset(v27, 0, 0x58uLL);
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31.ullOffset = 0LL;
  if ( (*(_BYTE *)(a2 + 4) & 0x21) != 0x21 )
  {
    v15 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            256,
            (PCUNICODE_STRING)&TxfDataAttributeName,
            0LL,
            0,
            0LL,
            0,
            (__int64)v27) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559742, v16, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9A00270EFELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270EFEu);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559742LL);
    }
    v17 = v27[0];
    v18 = (const CLFS_LSN *)(v27[0] + *(unsigned __int16 *)(v27[0] + 20));
    if ( *(_BYTE *)(v27[0] + 8)
      || *(_DWORD *)(v27[0] + 16) != 56
      || v18->offset.idxRecord == *(_DWORD *)(a2 + 8) && v18[2].ullOffset
      || (v18[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v18 + 3) || !ClfsLsnNull(v18 + 4) || !ClfsLsnNull(v18 + 5))
      || (v18[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559776, v16, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x9B00270F20LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270F20u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559776LL);
    }
    v28 = *(_OWORD *)&v18->offset.idxRecord;
    v29 = *(_OWORD *)&v18[2].offset.idxRecord;
    v30 = *(_OWORD *)&v18[4].offset.idxRecord;
    v31 = v18[6];
    if ( a13 )
      HIDWORD(v28) = *a13;
    if ( a8 )
    {
      *((_QWORD *)&v29 + 1) = *a8;
      v20 = *((_DWORD *)v15 + 1);
      if ( (v20 & 4) == 0 )
      {
        *((_QWORD *)v15 + 7) = *(_QWORD *)(a2 + 240);
        *((_DWORD *)v15 + 1) = v20 | 4;
      }
      *(_QWORD *)(a2 + 240) = *a8;
    }
    if ( a9 )
    {
      *(_QWORD *)&v30 = *a9;
      v25 = *((_DWORD *)v15 + 1);
      if ( (v25 & 8) == 0 )
      {
        *((_QWORD *)v15 + 8) = *(_QWORD *)(a2 + 256);
        *((_DWORD *)v15 + 1) = v25 | 8;
      }
      *(_QWORD *)(a2 + 256) = *a9;
    }
    if ( a10 )
    {
      *((_QWORD *)&v30 + 1) = *a10;
      v21 = *((_DWORD *)v15 + 1);
      if ( (v21 & 0x80u) == 0 )
      {
        *((_QWORD *)v15 + 9) = *(_QWORD *)(a2 + 248);
        *((_DWORD *)v15 + 1) = v21 | 0x80;
      }
      *(_QWORD *)(a2 + 248) = *a10;
    }
    if ( a11 )
      *(_QWORD *)&v29 = *a11;
    if ( a12 )
      v31.offset.cidContainer = *a12;
    v19 = a7 | a6;
    if ( ((a7 | a6) & 0xFFF00000) != 0 )
      v31.offset.idxRecord = v31.offset.idxRecord & ~(a7 & 0xFFF00000) | a6 & 0xFFF00000;
    if ( (v19 & 3) != 0 )
    {
      v31.offset.idxRecord = a6 | v31.offset.idxRecord & ~a7;
      v22 = ((v19 & 1) << 20) | ((v19 & 2) << 20);
      if ( v22 )
      {
        v23 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
        v24 = v22 & ~(v22 & v23[9]);
        v23[9] |= v24;
        v23[8] |= v24 & *(_DWORD *)(a2 + 4);
        v23[1] |= 1u;
        if ( (a7 & 3) != 0 )
          *(_DWORD *)(a2 + 4) |= v22;
        if ( (a6 & 3) != 0 )
          *(_DWORD *)(a2 + 4) &= ~v22;
      }
    }
    LODWORD(Length) = 56;
    NtfsChangeAttributeValue(a1, a2, Length, 1, 1, 0, 0, (__int64)v27);
    if ( v27[2] )
    {
      CcUnpinData((PVOID)v27[2]);
      v27[2] = 0LL;
    }
    if ( v27[5] )
    {
      CcUnpinData((PVOID)v27[5]);
      v27[5] = 0LL;
    }
    if ( v27[9] )
      CcUnpinData((PVOID)v27[9]);
  }
}
