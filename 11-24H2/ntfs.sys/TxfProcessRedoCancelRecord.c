/*
 * XREFs of TxfProcessRedoCancelRecord
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfFindRecordInCancelList
 *     TxfHardErrorFcn
 *     TxfRaiseBoundsCheckFailure
 *     TxfRedoUndoFileRename
 *     TxfUndoAddFileName
 *     TxfUndoAddTxfFileId
 *     TxfUndoCreateAttr
 *     TxfUndoCreateBackupFile
 *     TxfUndoCreateNewFile
 *     TxfUndoDeleteFile
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfValidateLogRecord
 */

__int64 __fastcall TxfProcessRedoCancelRecord(
        __int64 a1,
        CLFS_LSN *a2,
        __int64 a3,
        CLFS_LSN *a4,
        ULONG pcbReadBuffer,
        HANDLE *a6,
        HANDLE *a7)
{
  CLFS_LSN *v10; // rsi
  NTSTATUS v12; // eax
  __int64 v13; // rcx
  int v14; // edx
  int v15; // ecx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // edx
  int peRecordType; // [rsp+28h] [rbp-70h]
  unsigned int v22; // [rsp+54h] [rbp-44h]
  PVOID pvCursorContext; // [rsp+58h] [rbp-40h] BYREF
  PVOID ppvReadBuffer; // [rsp+60h] [rbp-38h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+68h] [rbp-30h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+70h] [rbp-28h] BYREF
  CLS_RECORD_TYPE v27; // [rsp+B0h] [rbp+18h] BYREF

  ppvReadBuffer = 0LL;
  pcbReadBuffer = 0;
  v27 = 0;
  plsnPrevious.Internal = 0LL;
  plsnUndoNext.Internal = 0LL;
  pvCursorContext = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x58u )
  {
    TxfRaiseBoundsCheckFailure(a1);
  }
  v10 = (CLFS_LSN *)(a3 + 80);
  if ( TxfFindRecordInCancelList(a2, (const CLFS_LSN *)(a3 + 80)) )
  {
    return 0LL;
  }
  *(_DWORD *)(a1 + 428) |= 0x10u;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v12 = ClfsReadLogRecord(
          *(PVOID *)(a2[26].Internal + 512),
          v10,
          ClfsContextForward,
          &ppvReadBuffer,
          &pcbReadBuffer,
          &v27,
          &plsnUndoNext,
          &plsnPrevious,
          &pvCursorContext);
  v22 = v12;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  *(_DWORD *)(a1 + 428) &= ~0x10u;
  if ( v12 >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2[26].Internal + 528));
    if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbReadBuffer) )
    {
      TxfRaiseBoundsCheckFailure(v13);
    }
    v14 = *((_DWORD *)ppvReadBuffer + 1);
    if ( v14 > 10 )
    {
      switch ( v14 )
      {
        case 11:
          v22 = TxfUndoAddTxfFileId(a1, (__int64)a2, (__int64)ppvReadBuffer, v10, a4, a6);
          goto LABEL_53;
        case 14:
          TxfUndoCreateBackupFile((_LIST_ENTRY *)a1, (LONGLONG)a2, (__int64)ppvReadBuffer, 0, a6);
          goto LABEL_53;
        case 15:
          TxfUndoMoveAttr((_LIST_ENTRY *)a1, a2, (__int64)ppvReadBuffer, v10, a4, 0);
          goto LABEL_53;
        case 17:
          TxfUndoCreateAttr(a1, (LONGLONG)a2, (int *)ppvReadBuffer, 0, v10, a4);
          goto LABEL_53;
        case 18:
          TxfUndoRenameStream((_LIST_ENTRY *)a1, (__int64)a2, (__int64)ppvReadBuffer, v10, a4, 0);
          goto LABEL_53;
      }
    }
    else
    {
      switch ( v14 )
      {
        case 10:
          TxfUndoModifySecurityFile((_LIST_ENTRY *)a1, (LONGLONG)a2, (__int64)ppvReadBuffer, v10, a4, 0);
          goto LABEL_53;
        case 1:
          TxfUndoCreateNewFile((_LIST_ENTRY *)a1, (__int64)a2, (__int64)ppvReadBuffer, v10, a4, peRecordType, a6, a7);
          goto LABEL_53;
        case 2:
          goto LABEL_22;
        case 3:
          TxfUndoDeleteFile((_LIST_ENTRY *)a1, (__int64)a2, (__int64)ppvReadBuffer, v10, a4, a6, a7);
          goto LABEL_53;
        case 4:
          TxfRedoUndoFileRename(a1, (__int64)a2, 0, (__int64)ppvReadBuffer, v10, a4, a6, a7);
          goto LABEL_53;
        case 5:
LABEL_22:
          TxfUndoAddFileName((_LIST_ENTRY *)a1, (__int64)a2, (__int64)ppvReadBuffer, v10, a4, peRecordType, a6, a7);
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
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x318379u);
          }
          v22 = -1073741566;
          goto LABEL_53;
      }
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 33774, "Status", v14);
    v15 = *((_DWORD *)ppvReadBuffer + 1);
    if ( v15 == -1073741801
      || (v16 = (unsigned int)(v15 + 1073741697), (unsigned int)v16 <= 0x22)
      && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v15 == -1072037845
           || v15 == -1073741202
           || v15 == -1073741435
           || v15 == -1073741496
           || (v18 = (unsigned int)(v15 + 1073741667), (unsigned int)v18 <= 0x23)
           && (v19 = 0x800000041LL, _bittest64(&v19, v18))
           || (unsigned int)(v15 + 1073741811) <= 0x15 && (v20 = 2097219, _bittest(&v20, v15 + 1073741811))
           || v15 == -2147483626
           || v15 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x3183EFu);
    }
    v22 = -1072103376;
    goto LABEL_53;
  }
  TxfHardErrorFcn(a1, a2[26].Internal, v12, 0x31835Fu);
LABEL_53:
  if ( pvCursorContext )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(pvCursorContext);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(a2[26].Internal + 528));
  }
  return v22;
}
