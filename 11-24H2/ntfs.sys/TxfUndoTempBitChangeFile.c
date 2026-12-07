/*
 * XREFs of TxfUndoTempBitChangeFile
 * Callers:
 *     TxfTransDoNextUndo
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsStatusTraceAndDebugInternal
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 */

void TxfUndoTempBitChangeFile(_LIST_ENTRY *a1, __int64 a2, __int64 a3, ...)
{
  int v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // rbx
  int v9; // eax
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // ecx
  __int64 v15; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v16[2]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v17; // [rsp+68h] [rbp-20h]
  __int64 v18; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h]
  va_list va1; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  v16[0] = 0LL;
  v15 = 0LL;
  LOBYTE(v18) = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
  {
    TxfRaiseBoundsCheckFailure(a1);
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v6 = TxfOpenFileCheckId(
           a1,
           (PRTL_AVL_TABLE *)a2,
           a3,
           (unsigned __int64 *)(a3 + 80),
           (unsigned __int16 *)(a3 + 96),
           2,
           *(_BYTE *)(a3 + 74) & 8,
           (__int64 *)va,
           v16,
           &v15);
    if ( v6 < 0 || (_BYTE)v18 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 32568, "Status", v6);
        if ( v6 == -1073741801
          || (v10 = (unsigned int)(v6 + 1073741697), (unsigned int)v10 <= 0x22)
          && (v11 = 0x408000001LL, _bittest64(&v11, v10)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v6 == -1072037845
               || v6 == -1073741202
               || v6 == -1073741435
               || v6 == -1073741496
               || (v12 = (unsigned int)(v6 + 1073741667), (unsigned int)v12 <= 0x23)
               && (v13 = 0x800000041LL, _bittest64(&v13, v12))
               || (unsigned int)(v6 + 1073741811) <= 0x15 && (v14 = 2097219, _bittest(&v14, v6 + 1073741811))
               || v6 == -2147483626
               || v6 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x317F39u);
        }
      }
    }
    else
    {
      v7 = v15;
      v8 = *(_QWORD *)(v15 + 24);
      v16[1] = v8;
      v17 = *(_QWORD *)(v8 + 184);
      NtfsAcquireExclusiveFcb((__int64)a1, v17, 0LL, 0);
      v9 = *(_DWORD *)(v8 + 512);
      if ( *(_DWORD *)(a3 + 104) )
      {
        *(_DWORD *)(v8 + 512) = v9 | 0x100;
        *(_DWORD *)(v7 + 80) |= 0x8000u;
      }
      else
      {
        *(_DWORD *)(v8 + 512) = v9 & 0xFFFFFEFF;
        *(_DWORD *)(v15 + 80) &= ~0x8000u;
      }
      NtfsCheckpointCurrentTransaction((__int64)a1);
    }
  }
}
