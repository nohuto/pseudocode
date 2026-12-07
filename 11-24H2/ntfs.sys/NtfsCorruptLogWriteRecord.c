/*
 * XREFs of NtfsCorruptLogWriteRecord
 * Callers:
 *     NtfsCorruptLogPutRecord
 * Callees:
 *     NtfsCorruptLogWriteRecordHeader
 *     NtfsDetermineCorruptLogRecordSegments
 *     NtfsProcessCorruptLogRecord
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCorruptLogWriteRecord(
        __int64 a1,
        __int64 a2,
        UCHAR *a3,
        unsigned int a4,
        __int64 a5,
        __int64 *a6)
{
  unsigned __int64 v6; // rdi
  __int64 v9; // rdx
  __int64 v10; // rsi
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  LARGE_INTEGER v16; // rcx
  unsigned int v17; // eax
  ULONG Length; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+64h] [rbp+Ch]

  v20 = HIDWORD(a1);
  v6 = a5;
  Length = 0;
  v9 = a5;
  v10 = *(_QWORD *)(a5 + 56);
  a5 = v10;
  v12 = NtfsDetermineCorruptLogRecordSegments(a2, v9, v10, a4, &Length, (unsigned __int64 *)&a5);
  v14 = v12;
  if ( v12 >= 0 )
  {
    NtfsCorruptLogWriteRecordHeader(v13, a2, a3, a4, *(_DWORD *)(v6 + 16), *(_QWORD *)(v6 + 48), v10);
    v17 = NtfsProcessCorruptLogRecord(v16, a2, (_DWORD *)v6, v10, a4, (char *)a3, Length, 1);
    v14 = v17;
    *a6 = a5;
    if ( NtfsStatusDebugFlags
      && v17 != 294
      && v17
      && v17 - 298 > 1
      && v17 < 0xFFFFFFED
      && v17 != -1073741608
      && v17 != -1073741802
      && v17 != -1073741807
      && v17 + 2147483643 > 1
      && v17 != 259 )
    {
      v15 = 4394480;
      goto LABEL_20;
    }
  }
  else if ( NtfsStatusDebugFlags
         && (unsigned int)v12 < 0xFFFFFFED
         && v12 != -1073741802
         && v12 != -1073741807
         && (unsigned int)(v12 + 2147483643) > 1
         && v12 != -1073741608 )
  {
    v15 = 4394450;
LABEL_20:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
  }
  return v14;
}
