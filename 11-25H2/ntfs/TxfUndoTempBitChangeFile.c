/*
 * XREFs of TxfUndoTempBitChangeFile @ 0x14011EEAC
 * Callers:
 *     TxfTransDoNextUndo @ 0x140263E44 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfOpenFileCheckId @ 0x1401EFE14 (TxfOpenFileCheckId.c)
 */

char TxfUndoTempBitChangeFile(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _UNKNOWN **v3; // rax
  int v7; // ebx
  __int64 v8; // rsi
  __int64 v9; // rbx
  int v10; // eax
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v17; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v18[2]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v19; // [rsp+68h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h]
  va_list va1; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v21 = va_arg(va1, _QWORD);
  v3 = &retaddr;
  v18[0] = 0LL;
  v17 = 0LL;
  LOBYTE(v21) = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    v7 = TxfOpenFileCheckId(
           a1,
           a2,
           a3,
           (int)a3 + 80,
           a3 + 96,
           2,
           *(_BYTE *)(a3 + 74) & 8,
           (__int64)va,
           (__int64)v18,
           (__int64)&v17);
    if ( v7 < 0 || (_BYTE)v21 )
    {
      LODWORD(v3) = *(_DWORD *)(a2 + 16);
      if ( ((unsigned __int8)v3 & 0x10) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 32568, "Status", v7);
        if ( v7 == -1073741801
          || (v11 = (unsigned int)(v7 + 1073741697), (unsigned int)v11 <= 0x22)
          && (v12 = 0x408000001LL, _bittest64(&v12, v11)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v7 == -1072037845
               || v7 == -1073741202
               || v7 == -1073741435
               || v7 == -1073741496
               || (v13 = (unsigned int)(v7 + 1073741667), (unsigned int)v13 <= 0x23)
               && (v14 = 0x800000041LL, _bittest64(&v14, v13))
               || (unsigned int)(v7 + 1073741811) <= 0x15 && (v15 = 2097219, _bittest(&v15, v7 + 1073741811))
               || v7 == -2147483626
               || v7 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        LOBYTE(v3) = NtfsStatusDebugFlags;
        if ( NtfsStatusDebugFlags )
          LOBYTE(v3) = NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x317F39u);
      }
    }
    else
    {
      v8 = v17;
      v9 = *(_QWORD *)(v17 + 24);
      v18[1] = v9;
      v19 = *(_QWORD *)(v9 + 184);
      NtfsAcquireExclusiveFcb(a1, v19, 0LL, 0);
      v10 = *(_DWORD *)(v9 + 512);
      if ( *(_DWORD *)(a3 + 104) )
      {
        *(_DWORD *)(v9 + 512) = v10 | 0x100;
        *(_DWORD *)(v8 + 80) |= 0x8000u;
      }
      else
      {
        *(_DWORD *)(v9 + 512) = v10 & 0xFFFFFEFF;
        *(_DWORD *)(v17 + 80) &= ~0x8000u;
      }
      LOBYTE(v3) = NtfsCheckpointCurrentTransaction(a1);
    }
  }
  return (char)v3;
}
