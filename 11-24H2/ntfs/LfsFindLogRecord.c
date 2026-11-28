/*
 * XREFs of LfsFindLogRecord @ 0x1401F6AC8
 * Callers:
 *     LfsReadLogRecord @ 0x1401F64DC (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1401F66D0 (LfsReadNextLogRecord.c)
 * Callees:
 *     LfsAllocateSpanningBuffer @ 0x1401F5C90 (LfsAllocateSpanningBuffer.c)
 *     LfsCopyReadLogRecord @ 0x1401F5E04 (LfsCopyReadLogRecord.c)
 *     LfsFreeSpanningBuffer @ 0x1401F6A28 (LfsFreeSpanningBuffer.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1401F7300 (LfsPinOrMapLogRecordHeader.c)
 */

_DWORD *__fastcall LfsFindLogRecord(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _DWORD *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  __int64 *v14; // r14
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r10
  unsigned int v18; // ebx
  unsigned int v19; // eax
  _DWORD *result; // rax
  char *SpanningBuffer; // rbx
  _BYTE v22[8]; // [rsp+40h] [rbp-28h] BYREF
  char *v23; // [rsp+48h] [rbp-20h]

  v23 = 0LL;
  v14 = (__int64 *)(a2 + 8);
  if ( !*(_QWORD *)(a2 + 8) )
    LfsPinOrMapLogRecordHeader(a1, a3, a3, (_DWORD)a4, (__int64)v22, a2 + 8, a2 + 16, (__int64)a10);
  v15 = (_QWORD *)*v14;
  if ( a3 != *(_QWORD *)*v14 )
  {
    *a10 = 22;
    ExRaiseStatus(-1073741774);
  }
  v16 = *((unsigned int *)v15 + 6);
  v17 = *(unsigned __int16 *)(a1 + 96);
  if ( v17 + v16 >= *(_QWORD *)(a1 + 368) )
  {
    *a10 = 23;
    ExRaiseStatus(-1073741774);
  }
  if ( (v15[5] & 1) != 0 )
  {
    SpanningBuffer = (char *)LfsAllocateSpanningBuffer(a1, v16);
    v23 = SpanningBuffer;
    LfsCopyReadLogRecord(a1, *v14, SpanningBuffer, a10);
    *(_QWORD *)(a2 + 72) = SpanningBuffer;
    *(_BYTE *)(a2 + 80) = 1;
    v23 = 0LL;
  }
  else
  {
    v18 = *(_DWORD *)(a1 + 44) & (8 * a3);
    v19 = v16 + v18;
    if ( (unsigned int)v16 + v18 < v18 )
    {
      *a10 = 23;
      ExRaiseStatus(-1073741774);
    }
    if ( v19 + (unsigned int)v17 < v19 )
    {
      *a10 = 23;
      ExRaiseStatus(-1073741774);
    }
    if ( v19 + (unsigned int)v17 > *(_DWORD *)(a1 + 40) )
    {
      *a10 = 23;
      ExRaiseStatus(-1073741774);
    }
    *(_QWORD *)(a2 + 72) = v15 + 6;
    *(_BYTE *)(a2 + 80) = 0;
  }
  *a4 = *(_DWORD *)(*v14 + 32);
  *a5 = *(_DWORD *)(*v14 + 36);
  *a6 = *(_QWORD *)(*v14 + 16);
  *a7 = *(_QWORD *)(*v14 + 8);
  *a9 = *(_QWORD *)(a2 + 72);
  result = a8;
  *a8 = *(_DWORD *)(*v14 + 24);
  return result;
}
