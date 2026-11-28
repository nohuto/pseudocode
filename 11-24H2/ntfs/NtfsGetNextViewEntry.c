/*
 * XREFs of NtfsGetNextViewEntry @ 0x14018C5FC
 * Callers:
 *     NtfsQueryViewIndex @ 0x1401DDDA4 (NtfsQueryViewIndex.c)
 * Callees:
 *     NtOfsReadRecords @ 0x14018C72C (NtOfsReadRecords.c)
 *     NtOfsFreeReadContext @ 0x14018D260 (NtOfsFreeReadContext.c)
 */

__int64 __fastcall NtfsGetNextViewEntry(int a1, __int64 **a2, __int64 **a3, __int64 *a4)
{
  __int64 *v5; // rdi
  __int64 *v7; // rsi
  __int64 v9; // rdx
  __int64 result; // rax
  int v11; // ebp
  __int64 v12; // rdx
  void *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // [rsp+28h] [rbp-50h]
  int v17; // [rsp+98h] [rbp+20h] BYREF

  v17 = 1;
  v5 = a4 + 4;
  v7 = a4 + 6;
  v9 = *a4;
  v16 = a4[3];
  *((_DWORD *)a4 + 8) = 0;
  *((_DWORD *)a4 + 12) = 0;
  result = NtOfsReadRecords(a1, v9, (__int64)DummyCompareValues, v16, (__int64)&v17, (__int64)(a4 + 4), 80, a4 + 8);
  v11 = result;
  if ( a4[3] )
  {
    v12 = a4[1];
    v13 = *(void **)(v12 + 152);
    if ( v13 )
    {
      if ( (*(_DWORD *)(v12 + 4) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v13);
      else
        ExFreePoolWithTag(v13, 0);
      *(_QWORD *)(a4[1] + 152) = 0LL;
      v14 = a4[1];
      if ( (*(_DWORD *)(v14 + 4) & 0x1000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v14 + 4), 0xFEFFFFFF);
    }
    v15 = a4[1];
    if ( (*(_DWORD *)(v15 + 4) & 0x1000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v15 + 4), 0x1000000u);
    result = *(_QWORD *)a4[2];
    *(_QWORD *)(a4[1] + 152) = result;
    a4[3] = 0LL;
  }
  if ( v11 < 0 )
  {
    v7 = 0LL;
    v5 = 0LL;
  }
  *a2 = v5;
  *a3 = v7;
  return result;
}
