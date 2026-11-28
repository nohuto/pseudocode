/*
 * XREFs of TxfAddTxfFileId @ 0x1401DB2B0
 * Callers:
 *     TxfPrepareFileForTxfLogging @ 0x1401AAE88 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140169C60 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1401D9B9C (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfAddTxfFileIdInternal @ 0x1401DB38C (TxfAddTxfFileIdInternal.c)
 *     TxfGenerateTxfFileId @ 0x1401DB498 (TxfGenerateTxfFileId.c)
 */

__int64 __fastcall TxfAddTxfFileId(__int64 a1, LONGLONG a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // r14d
  CLFS_LSN v11; // [rsp+68h] [rbp+10h] BYREF

  v6 = a3 + 312;
  TxfGenerateTxfFileId(*(_QWORD *)(a2 + 208), a3 + 312);
  if ( !*(_WORD *)(a4 + 656) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a4 + 184), a4, 0, 0LL, 0LL, (_OWORD *)(a4 + 656));
  v11 = TxfWriteAddTxfFileIdLogRecord(a1, a2, a3, a4, a5);
  return TxfAddTxfFileIdInternal(a1, a3, a4, v6, 1, (__int64)&v11, 0LL);
}
