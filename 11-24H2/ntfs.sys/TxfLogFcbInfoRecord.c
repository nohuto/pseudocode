/*
 * XREFs of TxfLogFcbInfoRecord
 * Callers:
 *     NtfsCommonCleanup
 *     TxfDoStdInfoLoggingForExpiredHandles
 *     TxfOpenFileProcessing
 *     TxfSavepointProcessing
 * Callees:
 *     __security_check_cookie
 *     memset
 *     TxfAddFileIdentityToLogRec
 *     TxfTransWriteLogArray
 */

ULONGLONG __fastcall TxfLogFcbInfoRecord(__int64 a1, LONGLONG a2, __int64 a3, int a4, int a5, NTSTATUS *a6)
{
  ULONGLONG *v10; // rbx
  __int16 v11; // dx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  ULONGLONG result; // rax
  ULONGLONG v15; // r8
  int v16; // ecx
  __int64 v17; // rax
  ULONGLONG Internal; // rax
  unsigned __int16 v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v20; // [rsp+54h] [rbp-ACh] BYREF
  CLFS_WRITE_ENTRY v21[2]; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v22[11]; // [rsp+80h] [rbp-80h] BYREF

  v21[0].Buffer = v22;
  v20 = 168;
  v21[0].ByteLength = 168;
  v19[0] = 1;
  memset(v22, 0, 0xA8uLL);
  v10 = (ULONGLONG *)(a3 + 328);
  if ( a4 )
  {
    v15 = *v10;
    v11 = 2;
    v16 = DWORD2(v22[9]);
    LOWORD(v22[0]) = 2;
    if ( (*(_DWORD *)(v15 + 4) & 0x8000) != 0 )
    {
      v16 = DWORD2(v22[9]) | 1;
      DWORD2(v22[9]) |= 1u;
    }
    v17 = *(_QWORD *)(v15 + 48);
    if ( v17 )
    {
      Internal = *(_QWORD *)(v17 + 40);
    }
    else
    {
      Internal = CLFS_LSN_INVALID_EXT.Internal;
    }
    *(_QWORD *)&v22[10] = Internal;
    DWORD2(v22[9]) = v16 | 2;
  }
  else
  {
    v11 = v22[0];
  }
  if ( a5 )
  {
    LOWORD(v22[0]) = v11 | 1;
  }
  *(_QWORD *)&v22[1] = *(_QWORD *)(a3 + 8);
  *((_QWORD *)&v22[0] + 1) = *(_QWORD *)(a3 + 312);
  DWORD1(v22[0]) = 7;
  TxfAddFileIdentityToLogRec(a1, (__int64)v21, v19, &v20, (__int64)&v22[5], (_QWORD *)a3);
  v12 = *(_OWORD *)(a3 + 144);
  v22[6] = *(_OWORD *)(a3 + 128);
  v13 = *(_OWORD *)(a3 + 160);
  v22[7] = v12;
  *(_QWORD *)&v12 = *(_QWORD *)(a3 + 176);
  v22[8] = v13;
  *(_QWORD *)&v22[9] = v12;
  result = TxfTransWriteLogArray(a2, v21, v19[0], 0, a1, 0, a4, a4 != 0 ? v20 : 0, a6);
  if ( a4 )
  {
    result = *v10;
    *(_DWORD *)(*v10 + 4) |= 0x8000u;
  }
  return result;
}
