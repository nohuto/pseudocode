/*
 * XREFs of TxfLogCurrentAttrSizesUndo
 * Callers:
 *     TxfOpenFileProcessing
 *     TxfSavepointProcessing
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsUpdateScbFromAttribute
 *     TxfAddFileIdentityToLogRec
 *     TxfAddStreamIdentityToLogRec
 *     TxfTransWriteLogArray
 */

__int64 __fastcall TxfLogCurrentAttrSizesUndo(__int64 a1, LONGLONG a2, __int64 a3, int a4)
{
  __int64 v8; // rbx
  __int64 v9; // rbx
  _QWORD *v10; // rcx
  __int16 v11; // dx
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-E0h]
  _WORD v14[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v15[3]; // [rsp+54h] [rbp-ACh] BYREF
  _QWORD v16[22]; // [rsp+60h] [rbp-A0h] BYREF
  CLFS_WRITE_ENTRY v17[3]; // [rsp+110h] [rbp+10h] BYREF

  v15[0] = 176;
  v8 = *(_QWORD *)(a3 + 528);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 56);
    if ( v9 )
    {
      while ( *(_WORD *)(v9 + 304) )
      {
        if ( (*(_DWORD *)(v9 + 8) & 0x2000) != 0 )
        {
          v9 = *(_QWORD *)(v9 + 32);
          if ( v9 )
          {
            continue;
          }
        }
        if ( !v9 )
        {
          goto LABEL_9;
        }
        break;
      }
      if ( (*(_DWORD *)(v9 + 8) & 0x2001) != 0 )
      {
        v9 = 0LL;
      }
    }
  }
  else
  {
    v9 = 0LL;
  }
LABEL_9:
  v17[0].ByteLength = 176;
  v17[0].Buffer = v16;
  v14[0] = 1;
  memset(v16, 0, sizeof(v16));
  v10 = *(_QWORD **)(a3 + 184);
  HIDWORD(v16[0]) = 9;
  LOWORD(v16[0]) = 2;
  v16[1] = v10[39];
  v16[2] = v10[1];
  TxfAddFileIdentityToLogRec(a1, (__int64)v17, v14, v15, (__int64)&v16[10], v10);
  TxfAddStreamIdentityToLogRec(
    (__int64)v17,
    v14,
    v15,
    (__int64)&v16[12],
    v13,
    *(_DWORD *)(a3 + 256),
    (unsigned __int16 *)(a3 + 264));
  if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, a3, 0LL);
  }
  v11 = WORD1(v16[21]);
  if ( (*(_DWORD *)(v9 + 8) & 4) != 0 )
  {
    v11 = WORD1(v16[21]) | 2;
    WORD1(v16[21]) |= 2u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 528) + 24LL) & 8) != 0 )
  {
    v11 |= 1u;
    WORD1(v16[21]) = v11;
  }
  LOWORD(v16[21]) = *(_WORD *)(v9 + 304);
  WORD1(v16[21]) = v11 | 4;
  v16[19] = *(_QWORD *)(v9 + 88);
  v16[18] = *(_QWORD *)(v9 + 96);
  v16[14] = *(_QWORD *)(a3 + 40);
  v16[16] = v16[14];
  v16[15] = *(_QWORD *)(a3 + 32);
  v16[17] = v16[15];
  TxfTransWriteLogArray(a2, v17, v14[0], 0, a1, 0, a4, v15[0], 0LL);
  result = *(_QWORD *)(a3 + 528);
  *(_DWORD *)(result + 24) |= 8u;
  return result;
}
