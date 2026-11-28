/*
 * XREFs of TxfZeroTopsPages @ 0x140111A50
 * Callers:
 *     TxfSatisfyFlushForTopsRange @ 0x140111504 (TxfSatisfyFlushForTopsRange.c)
 *     TxfRedoZeroFlushTops @ 0x14011BCC0 (TxfRedoZeroFlushTops.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfZeroTopsPages(__int64 a1, unsigned int a2, __int64 a3)
{
  ULONG v6; // esi
  __int64 v7; // rbx
  LARGE_INTEGER v8; // rax
  LARGE_INTEGER v9; // rbx
  unsigned int v10; // r14d
  LARGE_INTEGER v11; // rdx
  LARGE_INTEGER v12; // r8
  ULONG v13; // edi
  unsigned int i; // r9d
  NTSTATUS Status; // ecx
  PVOID v17; // [rsp+50h] [rbp-58h] BYREF
  PVOID v18; // [rsp+58h] [rbp-50h] BYREF
  LARGE_INTEGER v19; // [rsp+60h] [rbp-48h] BYREF
  PVOID Buffer; // [rsp+68h] [rbp-40h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-38h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp+8h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp+20h] BYREF

  v6 = 0;
  FileOffset.QuadPart = 0LL;
  v19.QuadPart = 0LL;
  Bcb = 0LL;
  v17 = 0LL;
  Buffer = 0LL;
  v18 = 0LL;
  IoStatus = 0LL;
  v7 = (unsigned int)(*(_DWORD *)a3 << 12);
  v8.QuadPart = (unsigned __int64)a2 << 12;
  FileOffset = v8;
  v9.QuadPart = v8.QuadPart + v7;
  v10 = a2;
  v11 = v8;
  v12 = v8;
  do
  {
    v13 = v9.LowPart - v8.LowPart;
    if ( ((v12.QuadPart ^ (v9.LowPart - v8.LowPart - 1LL + v11.QuadPart)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
      v13 = (v8.LowPart & 0xFFFC0000) - v8.LowPart + 0x40000;
    if ( !CcPinRead(*(PFILE_OBJECT *)(*(_QWORD *)(a1 + 280) + 280LL), &FileOffset, v13, 5u, &Bcb, &Buffer) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E9, 0x341E84u);
      ExRaiseStatus(-1073741591);
    }
    while ( v6 < v13 )
    {
      if ( _bittest64(*(const signed __int64 **)(a3 + 8), v10 - a2) )
      {
        v19.QuadPart = FileOffset.QuadPart + v6;
        if ( !CcPreparePinWrite(*(PFILE_OBJECT *)(*(_QWORD *)(a1 + 280) + 280LL), &v19, 0x1000u, 0, 1u, &v17, &v18) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E9, 0x341EA9u);
          ExRaiseStatus(-1073741591);
        }
        for ( i = 0; i < 0x1000; i += 512 )
        {
          *((_WORD *)v18 + ((unsigned __int64)i >> 1)) = 0;
          *((_WORD *)v18 + (((unsigned __int64)i + 2) >> 1)) = *(_WORD *)(a1 + 352);
        }
        CcUnpinData(v17);
        v17 = 0LL;
      }
      v6 += 4096;
      ++v10;
    }
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 288LL) + 16LL),
      &FileOffset,
      v13,
      &IoStatus);
    v6 = 0;
    if ( IoStatus.Status < 0 )
    {
      Status = IoStatus.Status;
      if ( NtfsStatusDebugFlags
        && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
        && IoStatus.Status < 0xFFFFFFED
        && IoStatus.Status != -1073741608
        && IoStatus.Status != -1073741802
        && IoStatus.Status != -1073741807
        && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, IoStatus.Status, 0x341EE8u);
        Status = IoStatus.Status;
      }
      ExRaiseStatus(Status);
    }
    CcUnpinData(Bcb);
    Bcb = 0LL;
    v8.QuadPart = v13 + FileOffset.QuadPart;
    v11 = v8;
    FileOffset = v8;
    v12 = v8;
  }
  while ( v8.QuadPart < v9.QuadPart );
  if ( v17 )
    CcUnpinData(v17);
  return 0LL;
}
