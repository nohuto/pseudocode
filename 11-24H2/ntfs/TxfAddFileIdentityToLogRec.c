/*
 * XREFs of TxfAddFileIdentityToLogRec @ 0x1401D9F68
 * Callers:
 *     TxfLogCurrentAttrSizesUndo @ 0x140035A4C (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogRedoZeroData @ 0x140104ED4 (TxfLogRedoZeroData.c)
 *     TxfSetShortNameInfo @ 0x140105EA4 (TxfSetShortNameInfo.c)
 *     TxfDeleteFile @ 0x14019C988 (TxfDeleteFile.c)
 *     NtfsSetBasicInfo @ 0x1401A3730 (NtfsSetBasicInfo.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1401D9C7C (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1401DA18C (TxfLogModifySecurityRecord.c)
 *     TxfLogFcbInfoRecord @ 0x1401DAADC (TxfLogFcbInfoRecord.c)
 *     TxfAddLinkForRename @ 0x1401DAC90 (TxfAddLinkForRename.c)
 *     TxfAddHardLink @ 0x1401DB5DC (TxfAddHardLink.c)
 *     TxfNewFileCreate @ 0x1401DB9AC (TxfNewFileCreate.c)
 *     TxfWriteBackupFileLogRecord @ 0x1401DDA40 (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteAttributeLogRecord @ 0x140257368 (TxfWriteAttributeLogRecord.c)
 *     TxfSetAttrSize @ 0x140290468 (TxfSetAttrSize.c)
 * Callees:
 *     TxfRaiseOnTempTransLock @ 0x140036CBC (TxfRaiseOnTempTransLock.c)
 *     TxfMakeRmRelativeNormalizedName @ 0x140037CD0 (TxfMakeRmRelativeNormalizedName.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1401D9E24 (TxfAddUnicodeStringToLogRec.c)
 */

__int64 __fastcall TxfAddFileIdentityToLogRec(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        unsigned int *a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v10; // rbx
  __int16 v11; // cx
  __int64 v12; // rdi
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // r10
  unsigned __int16 v16[20]; // [rsp+30h] [rbp-28h] BYREF

  v10 = a6;
  v11 = *(_WORD *)a6;
  *(_OWORD *)v16 = 0LL;
  if ( v11 != 1794 )
    v10 = (_QWORD *)a6[23];
  v12 = 0LL;
  if ( v11 != 1794 )
    v12 = (__int64)a6;
  if ( a1 && v12 && *(_DWORD *)(v12 + 256) == 160 )
    TxfRaiseOnTempTransLock(a1, (__int64)v10);
  result = v10[39];
  *(_QWORD *)a5 = result;
  if ( v10[39] )
  {
    v14 = v10[41];
    if ( (*(_DWORD *)(v14 + 4) & 0x200000) != 0 )
    {
      *(_WORD *)(a5 + 8) = 0;
    }
    else if ( v12 )
    {
      TxfMakeRmRelativeNormalizedName(v10[40], (unsigned __int16 *)(v12 + 656), (__int64)v16);
      return TxfAddUnicodeStringToLogRec(a2, a3, a4, (_WORD *)(v15 + 8), v16);
    }
    else if ( *(_QWORD *)(v14 + 152) && (!a1 || *(_QWORD *)(a1 + 392) == *(_QWORD *)(v14 + 24)) )
    {
      return TxfAddUnicodeStringToLogRec(a2, a3, a4, (_WORD *)(a5 + 8), *(unsigned __int16 **)(v14 + 152));
    }
    else
    {
      return TxfHardErrorFcn(a1, *(_QWORD *)(v14 + 40), -1073741595, 0x312D45u);
    }
  }
  return result;
}
