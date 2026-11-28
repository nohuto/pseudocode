/*
 * XREFs of TxfWriteBackupFileLogRecord @ 0x1401DD960
 * Callers:
 *     TxfUndoCreateBackupFile @ 0x14011D4BC (TxfUndoCreateBackupFile.c)
 *     TxfCreateBackupFile @ 0x1401DD0CC (TxfCreateBackupFile.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfTransWriteLogArray @ 0x1401D8CFC (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1401D9E88 (TxfAddFileIdentityToLogRec.c)
 */

CLFS_LSN __fastcall TxfWriteBackupFileLogRecord(__int64 a1, LONGLONG a2, _QWORD *a3, _QWORD *a4, __int64 a5)
{
  ULONG v6; // edi
  unsigned __int16 v10; // si
  bool v11; // zf
  __int16 v12; // ax
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int16 v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v20; // [rsp+54h] [rbp-ACh] BYREF
  CLFS_WRITE_ENTRY v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h]
  unsigned int v23; // [rsp+70h] [rbp-90h]
  _OWORD v24[7]; // [rsp+80h] [rbp-80h] BYREF

  v21.Buffer = v24;
  v6 = 0;
  v20 = 104;
  v21.ByteLength = 104;
  v10 = 1;
  v19[0] = 1;
  if ( a3 )
  {
    memset(v24, 0, 0x68uLL);
    v11 = (*(_DWORD *)(a2 + 16) & 0x2000000) == 0;
    v12 = v24[0];
    DWORD1(v24[0]) = 14;
    if ( !v11 )
      v12 = LOWORD(v24[0]) | 2;
    LOWORD(v24[0]) = v12 | 1;
    *((_QWORD *)&v24[0] + 1) = a3[39];
    *(_QWORD *)&v24[1] = a3[1];
    *(_QWORD *)&v24[5] = *a4;
    TxfAddFileIdentityToLogRec(a1, (__int64)&v21, v19, &v20, (__int64)&v24[5] + 8, a3);
    v13 = v20;
    v10 = v19[0];
  }
  else
  {
    v14 = *(_DWORD *)(a5 + 64);
    v15 = *(_OWORD *)(a5 + 16);
    v24[0] = *(_OWORD *)a5;
    v24[1] = v15;
    LOWORD(v24[0]) = 65;
    v16 = *(_OWORD *)(a5 + 48);
    v24[2] = *(_OWORD *)(a5 + 32);
    v24[3] = v16;
    v17 = *(_OWORD *)(a5 + 80);
    v24[4] = *(_OWORD *)(a5 + 64);
    *(_QWORD *)&v24[6] = *(_QWORD *)(a5 + 96);
    v24[5] = v17;
    if ( v14 > 0x68 )
    {
      v10 = 2;
      v22 = a5 + 104;
      v23 = v14 - 104;
    }
    v13 = 0;
    if ( (*(_BYTE *)(a2 + 16) & 0x20) == 0 )
      v6 = 4;
  }
  return TxfTransWriteLogArray(a2, &v21, v10, v6, a1, a5 == 0, a5 == 0, v13, 0LL);
}
