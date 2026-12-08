/*
 * XREFs of TxfUpdateTxfDataAttributeMembers
 * Callers:
 *     NtfsAddIndexEntry
 *     NtfsAddLink
 *     NtfsCommonCleanup
 *     NtfsDeleteIndexEntry
 *     NtfsDeleteReparsePoint
 *     NtfsOpenNewAttr
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLink
 *     NtfsRemoveReparsePoint
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     TxfActOnFile
 *     TxfAddHardLink
 *     TxfAddLinkForRename
 *     TxfAddTxfFileIdInternal
 *     TxfChangeReparsePoint
 *     TxfCreateBackupAttr
 *     TxfCreateBackupFile
 *     TxfCreateBackupFileInternal
 *     TxfDeleteFile
 *     TxfDeleteReparsePoint
 *     TxfDoAddRemoveNameWork
 *     TxfDoSetShortNameWork
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlModifyRm
 *     TxfFsctlWriteBackupInformation
 *     TxfInitializeTopsStream
 *     TxfMakeRmLive
 *     TxfModifySecurity
 *     TxfNewFileCreate
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoModifySecurityFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoMoveReparsePoint
 *     TxfResetRm
 *     TxfSetAttrSize
 *     TxfSetShortNameInfo
 *     TxfTransMgrCheckpoint
 *     TxfTransSetAttrSizes
 *     TxfUndoAddTxfFileId
 *     TxfUndoCreateAttr
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall TxfUpdateTxfDataAttributeMembers(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        CLFS_LSN *a8,
        CLFS_LSN *a9,
        _QWORD *a10,
        _QWORD *a11,
        _DWORD *a12,
        _DWORD *a13)
{
  _WORD *v15; // r14
  __int64 v16; // r9
  __int64 v17; // r13
  __int64 v18; // rdi
  char v19; // dl
  int v20; // ecx
  int v21; // ecx
  int v22; // edi
  _DWORD *v23; // rax
  int v24; // edx
  int v25; // ecx
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  __int64 v27[12]; // [rsp+90h] [rbp-C8h] BYREF
  __int128 v28; // [rsp+F0h] [rbp-68h] BYREF
  __int128 v29; // [rsp+100h] [rbp-58h]
  __int128 v30; // [rsp+110h] [rbp-48h]
  __int64 v31; // [rsp+120h] [rbp-38h]

  memset(v27, 0, 0x58uLL);
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( (*(_BYTE *)(a2 + 4) & 0x21) != 0x21 )
  {
    v15 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            256LL,
            (PCUNICODE_STRING)&TxfDataAttributeName,
            0LL,
            0,
            0LL,
            0,
            (__int64)v27) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x9A00270EFELL, v16, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x9A00270EFELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270EFEu);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 2559742LL);
    }
    v17 = v27[0];
    v18 = v27[0] + *(unsigned __int16 *)(v27[0] + 20);
    if ( *(_BYTE *)(v27[0] + 8)
      || *(_DWORD *)(v27[0] + 16) != 56
      || *(_DWORD *)v18 == *(_DWORD *)(a2 + 8) && *(_QWORD *)(v18 + 16)
      || (*(_DWORD *)(v18 + 8) & 1) == 0
      && (!ClfsLsnNull((const CLFS_LSN *)(v18 + 24))
       || !ClfsLsnNull((const CLFS_LSN *)(v18 + 32))
       || !ClfsLsnNull((const CLFS_LSN *)(v18 + 40)))
      || (*(_BYTE *)(v18 + 8) & 3) == 3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x9B00270F20LL, v16, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v17, (_LIST_ENTRY *)0x9B00270F20LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270F20u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 2559776LL);
    }
    v28 = *(_OWORD *)v18;
    v29 = *(_OWORD *)(v18 + 16);
    v30 = *(_OWORD *)(v18 + 32);
    v31 = *(_QWORD *)(v18 + 48);
    if ( a13 )
    {
      HIDWORD(v28) = *a13;
    }
    if ( a8 )
    {
      *((CLFS_LSN *)&v29 + 1) = (CLFS_LSN)a8->Internal;
      v20 = *((_DWORD *)v15 + 1);
      if ( (v20 & 4) == 0 )
      {
        *((_QWORD *)v15 + 7) = *(_QWORD *)(a2 + 240);
        *((_DWORD *)v15 + 1) = v20 | 4;
      }
      *(CLFS_LSN *)(a2 + 240) = (CLFS_LSN)a8->Internal;
    }
    if ( a9 )
    {
      *(CLFS_LSN *)&v30 = (CLFS_LSN)a9->Internal;
      v25 = *((_DWORD *)v15 + 1);
      if ( (v25 & 8) == 0 )
      {
        *((_QWORD *)v15 + 8) = *(_QWORD *)(a2 + 256);
        *((_DWORD *)v15 + 1) = v25 | 8;
      }
      *(CLFS_LSN *)(a2 + 256) = (CLFS_LSN)a9->Internal;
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
    {
      *(_QWORD *)&v29 = *a11;
    }
    if ( a12 )
    {
      HIDWORD(v31) = *a12;
    }
    v19 = a7 | a6;
    if ( ((a7 | a6) & 0xFFF00000) != 0 )
    {
      LODWORD(v31) = v31 & ~(a7 & 0xFFF00000) | a6 & 0xFFF00000;
    }
    if ( (v19 & 3) != 0 )
    {
      LODWORD(v31) = a6 | v31 & ~a7;
      v22 = ((v19 & 1) << 20) | ((v19 & 2) << 20);
      if ( v22 )
      {
        v23 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
        v24 = v22 & ~(v22 & v23[9]);
        v23[9] |= v24;
        v23[8] |= v24 & *(_DWORD *)(a2 + 4);
        v23[1] |= 1u;
        if ( (a7 & 3) != 0 )
        {
          *(_DWORD *)(a2 + 4) |= v22;
        }
        if ( (a6 & 3) != 0 )
        {
          *(_DWORD *)(a2 + 4) &= ~v22;
        }
      }
    }
    LODWORD(Length) = 56;
    NtfsChangeAttributeValue((__int64)a1, a2, 0, &v28, Length, 1, 1, 0, 0, v27);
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
    {
      CcUnpinData((PVOID)v27[9]);
    }
  }
}
