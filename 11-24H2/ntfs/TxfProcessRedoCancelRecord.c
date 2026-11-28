/*
 * XREFs of TxfProcessRedoCancelRecord @ 0x140115EA4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401F0670 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     TxfFindRecordInCancelList @ 0x140042CF4 (TxfFindRecordInCancelList.c)
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     TxfUndoAddTxfFileId @ 0x14010C9F8 (TxfUndoAddTxfFileId.c)
 *     TxfUndoAddFileName @ 0x14011D370 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x14011D4BC (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x14011D74C (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x14011D854 (TxfUndoDeleteFile.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1401EE03C (TxfUndoModifySecurityFile.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401F1F20 (TxfUndoCreateAttr.c)
 *     TxfValidateLogRecord @ 0x140264B3C (TxfValidateLogRecord.c)
 *     TxfRedoUndoFileRename @ 0x14027E198 (TxfRedoUndoFileRename.c)
 */

__int64 __fastcall TxfProcessRedoCancelRecord(
        __int64 a1,
        CLFS_LSN *a2,
        const CLFS_LSN *a3,
        CLFS_LSN *a4,
        ULONG pcbReadBuffer,
        __int64 a6,
        __int64 a7)
{
  CLFS_LSN *v10; // rsi
  NTSTATUS v12; // eax
  int v13; // edx
  int v14; // ecx
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // edx
  int peRecordType; // [rsp+28h] [rbp-70h]
  unsigned int v21; // [rsp+54h] [rbp-44h]
  PVOID pvCursorContext; // [rsp+58h] [rbp-40h] BYREF
  PVOID ppvReadBuffer; // [rsp+60h] [rbp-38h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+68h] [rbp-30h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+70h] [rbp-28h] BYREF
  CLS_RECORD_TYPE v26; // [rsp+B0h] [rbp+18h] BYREF

  ppvReadBuffer = 0LL;
  pcbReadBuffer = 0;
  v26 = 0;
  plsnPrevious.ullOffset = 0LL;
  plsnUndoNext.ullOffset = 0LL;
  pvCursorContext = 0LL;
  if ( a3[8].offset.idxRecord < 0x58 )
    TxfRaiseBoundsCheckFailure();
  v10 = (CLFS_LSN *)&a3[10];
  if ( TxfFindRecordInCancelList(a2, a3 + 10) )
    return 0LL;
  *(_DWORD *)(a1 + 428) |= 0x10u;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v12 = ClfsReadLogRecord(
          *(PVOID *)(a2[26].ullOffset + 512),
          v10,
          ClfsContextForward,
          &ppvReadBuffer,
          &pcbReadBuffer,
          &v26,
          &plsnUndoNext,
          &plsnPrevious,
          &pvCursorContext);
  v21 = v12;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  *(_DWORD *)(a1 + 428) &= ~0x10u;
  if ( v12 >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2[26].ullOffset + 528));
    if ( !(unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbReadBuffer) )
      TxfRaiseBoundsCheckFailure();
    v13 = *((_DWORD *)ppvReadBuffer + 1);
    if ( v13 > 10 )
    {
      switch ( v13 )
      {
        case 11:
          v21 = TxfUndoAddTxfFileId(a1, (__int64)a2, (__int64)ppvReadBuffer, v10, (__int64)a4, a6);
          goto LABEL_53;
        case 14:
          TxfUndoCreateBackupFile(a1, (_DWORD)a2, (_DWORD)ppvReadBuffer, 0, a6);
          goto LABEL_53;
        case 15:
          TxfUndoMoveAttr(a1, (__int64)a4, 0);
          goto LABEL_53;
        case 17:
          TxfUndoCreateAttr(a1, v10, (__int64)a4);
          goto LABEL_53;
        case 18:
          TxfUndoRenameStream(a1, a4, 0);
          goto LABEL_53;
      }
    }
    else
    {
      switch ( v13 )
      {
        case 10:
          LOBYTE(peRecordType) = 0;
          TxfUndoModifySecurityFile(a1, a2, ppvReadBuffer, v10, a4, peRecordType);
          goto LABEL_53;
        case 1:
          TxfUndoCreateNewFile(a1, (_DWORD)a2, (__int64)a4, peRecordType, a6, a7);
          goto LABEL_53;
        case 2:
          goto LABEL_22;
        case 3:
          TxfUndoDeleteFile(a1, (_DWORD)a2, (__int64)a4, a6, a7);
          goto LABEL_53;
        case 4:
          TxfRedoUndoFileRename(a1, (_DWORD)a2, 0, (_DWORD)ppvReadBuffer, (__int64)v10, (__int64)a4, a6, a7);
          goto LABEL_53;
        case 5:
LABEL_22:
          TxfUndoAddFileName(a1, (__int64)a4, peRecordType, a6, a7);
          goto LABEL_53;
        case 9:
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            33656,
            "Status",
            -1073741595);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x318379u);
          v21 = -1073741566;
          goto LABEL_53;
      }
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 33774, "Status", v13);
    v14 = *((_DWORD *)ppvReadBuffer + 1);
    if ( v14 == -1073741801
      || (v15 = (unsigned int)(v14 + 1073741697), (unsigned int)v15 <= 0x22)
      && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v14 == -1072037845
           || v14 == -1073741202
           || v14 == -1073741435
           || v14 == -1073741496
           || (v17 = (unsigned int)(v14 + 1073741667), (unsigned int)v17 <= 0x23)
           && (v18 = 0x800000041LL, _bittest64(&v18, v17))
           || (unsigned int)(v14 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v14 + 1073741811))
           || v14 == -2147483626
           || v14 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x3183EFu);
    v21 = -1072103376;
    goto LABEL_53;
  }
  TxfHardErrorFcn(a1, a2[26].ullOffset, v12, 0x31835Fu);
LABEL_53:
  if ( pvCursorContext )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(pvCursorContext);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(a2[26].ullOffset + 528));
  }
  return v21;
}
