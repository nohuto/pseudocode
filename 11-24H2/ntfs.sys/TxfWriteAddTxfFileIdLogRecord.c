/*
 * XREFs of TxfWriteAddTxfFileIdLogRecord
 * Callers:
 *     TxfAddTxfFileId
 * Callees:
 *     __security_check_cookie
 *     memset
 *     TxfAddFileIdentityToLogRec
 *     TxfAddUnicodeStringToLogRec
 *     TxfTransWriteLogArray
 */

ULONGLONG __fastcall TxfWriteAddTxfFileIdLogRecord(
        __int64 a1,
        LONGLONG a2,
        __int64 a3,
        _QWORD *a4,
        unsigned __int16 *a5)
{
  _WORD *PoolWithTag; // rdi
  ULONGLONG v10; // rbx
  _WORD v12[2]; // [rsp+50h] [rbp-88h] BYREF
  unsigned int v13; // [rsp+54h] [rbp-84h] BYREF
  _WORD *v14; // [rsp+58h] [rbp-80h]
  CLFS_WRITE_ENTRY v15[3]; // [rsp+60h] [rbp-78h] BYREF

  v13 = 104;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x68uLL, 'iFtN');
  v14 = PoolWithTag;
  memset(PoolWithTag, 0, 0x68uLL);
  v15[0].Buffer = PoolWithTag;
  v15[0].ByteLength = 104;
  v12[0] = 1;
  *PoolWithTag = 1;
  *((_DWORD *)PoolWithTag + 1) = 11;
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a3 + 312);
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a3 + 8);
  *((_DWORD *)PoolWithTag + 25) |= (*(_DWORD *)(a3 + 176) >> 28) & 1;
  TxfAddFileIdentityToLogRec(a1, (__int64)v15, v12, &v13, (__int64)(PoolWithTag + 40), a4);
  TxfAddUnicodeStringToLogRec((__int64)v15, v12, &v13, PoolWithTag + 48, a5);
  v10 = TxfTransWriteLogArray(a2, v15, v12[0], 0, a1, 1, 1, (*(_DWORD *)(a2 + 16) & 0x2000000) != 0 ? v13 : 0, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
