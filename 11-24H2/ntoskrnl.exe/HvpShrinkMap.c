/*
 * XREFs of HvpShrinkMap
 * Callers:
 *     HvpAddBin
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvpFreeMap
 *     HvpGetCellMap
 */

__int64 __fastcall HvpShrinkMap(__int64 a1, int a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rdi
  unsigned int v5; // r10d
  __int64 v7; // r11
  __int64 v8; // rcx
  __int64 result; // rax
  unsigned int v10; // esi
  unsigned int v11; // r8d
  __int64 CellMap; // rax
  int v13; // r8d
  unsigned int v14; // r10d
  unsigned int v15; // ebx

  v4 = a2;
  v5 = a4;
  v7 = a1;
  if ( !a4 )
  {
    v8 = *(_QWORD *)(632LL * a2 + a1 + 296);
    if ( v8 == *(_QWORD *)(632LL * a2 + v7 + 288) )
    {
      return guard_dispatch_icall_no_overrides(v8);
    }
  }
  v10 = (a2 << 31) + a3;
  v11 = (a2 << 31) + a4;
  while ( v11 < v10 )
  {
    CellMap = HvpGetCellMap(v7, v11);
    v11 = v13 + 4096;
    *(_OWORD *)CellMap = 0LL;
    *(_QWORD *)(CellMap + 16) = 0LL;
  }
  result = 511LL;
  v14 = ((v5 >> 12) + 511) >> 9;
  v15 = ((a3 >> 12) + 511) >> 9;
  if ( v14 < v15 )
  {
    return (__int64)HvpFreeMap(v7, *(_QWORD *)(632 * v4 + v7 + 288), v14, v15 - 1);
  }
  return result;
}
