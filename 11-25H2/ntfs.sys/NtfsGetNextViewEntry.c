/*
 * XREFs of NtfsGetNextViewEntry
 * Callers:
 *     NtfsQueryViewIndex
 * Callees:
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 */

__int64 __fastcall NtfsGetNextViewEntry(_LIST_ENTRY *a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v7; // rsi
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 result; // rax
  int v12; // ebp
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // [rsp+28h] [rbp-50h]
  unsigned int v18; // [rsp+98h] [rbp+20h] BYREF

  v18 = 1;
  v5 = a4 + 32;
  v7 = a4 + 48;
  v9 = *(_QWORD *)(a4 + 16);
  v10 = *(_QWORD *)a4;
  v17 = *(_QWORD *)(a4 + 24);
  *(_DWORD *)(a4 + 32) = 0;
  *(_DWORD *)(a4 + 48) = 0;
  result = NtOfsReadRecords(
             a1,
             v10,
             v9,
             v17,
             (__int64)DummyCompareValues,
             v17,
             &v18,
             (unsigned int *)(a4 + 32),
             0x50u,
             (char *)(a4 + 64));
  v12 = result;
  if ( *(_QWORD *)(a4 + 24) )
  {
    v13 = *(_QWORD *)(a4 + 8);
    v14 = *(_QWORD **)(v13 + 152);
    if ( v14 )
    {
      if ( (*(_DWORD *)(v13 + 4) & 0x1000000) != 0 )
      {
        NtOfsFreeReadContext(v14);
      }
      else
      {
        ExFreePoolWithTag(v14, 0);
      }
      *(_QWORD *)(*(_QWORD *)(a4 + 8) + 152LL) = 0LL;
      v15 = *(_QWORD *)(a4 + 8);
      if ( (*(_DWORD *)(v15 + 4) & 0x1000000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v15 + 4), 0xFEFFFFFF);
      }
    }
    v16 = *(_QWORD *)(a4 + 8);
    if ( (*(_DWORD *)(v16 + 4) & 0x1000000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v16 + 4), 0x1000000u);
    }
    result = **(_QWORD **)(a4 + 16);
    *(_QWORD *)(*(_QWORD *)(a4 + 8) + 152LL) = result;
    *(_QWORD *)(a4 + 24) = 0LL;
  }
  if ( v12 < 0 )
  {
    v7 = 0LL;
    v5 = 0LL;
  }
  *a2 = v5;
  *a3 = v7;
  return result;
}
