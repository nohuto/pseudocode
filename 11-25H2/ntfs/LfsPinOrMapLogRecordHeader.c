/*
 * XREFs of LfsPinOrMapLogRecordHeader @ 0x1401F7220
 * Callers:
 *     LfsReadRestartArea @ 0x14012857C (LfsReadRestartArea.c)
 *     LfsReadNextLogRecord @ 0x1401F65F0 (LfsReadNextLogRecord.c)
 *     LfsFindLogRecord @ 0x1401F69E8 (LfsFindLogRecord.c)
 *     LfsSearchForwardByClient @ 0x1401F6BF4 (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1401F6FA0 (LfsPinOrMapData.c)
 */

_QWORD *__fastcall LfsPinOrMapLogRecordHeader(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5,
        _QWORD *a6,
        PVOID *a7,
        _DWORD *a8)
{
  int v9; // ecx
  unsigned int v10; // ebx
  ULONG v11; // r8d
  _QWORD *result; // rax
  __int64 v13; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER v14; // [rsp+60h] [rbp+8h]
  char *v15; // [rsp+68h] [rbp+10h] BYREF

  v9 = *(_DWORD *)(a1 + 120);
  v15 = 0LL;
  v10 = *(_DWORD *)(a1 + 44) & (8 * a2);
  v14.QuadPart = (unsigned __int64)(a2 << v9) >> ((unsigned __int8)v9 - 3);
  v14.LowPart &= *(_DWORD *)(a1 + 48);
  if ( v10 < *(_DWORD *)(a1 + 80) || (v11 = *(_DWORD *)(a1 + 40), v10 + *(unsigned __int16 *)(a1 + 96) > v11) )
  {
    *a8 = 22;
    ExRaiseStatus(-1073741774);
  }
  LOBYTE(v13) = 0;
  LfsPinOrMapData(a1, v14, v11, 0, v13, 0, a5, (PVOID *)&v15, a7, a8);
  result = a6;
  *a6 = &v15[v10];
  return result;
}
