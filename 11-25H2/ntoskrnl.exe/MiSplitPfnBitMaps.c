/*
 * XREFs of MiSplitPfnBitMaps
 * Callers:
 *     MiCreatePfnBitMaps
 *     MiSplitPfnBitMapsForPartitionHierarchy
 * Callees:
 *     MiSplitBitmapPages
 */

__int64 __fastcall MiSplitPfnBitMaps(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v4; // r11
  unsigned int v7; // esi
  unsigned int i; // edi
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r13
  unsigned int j; // ebp
  unsigned __int64 v12; // r8
  unsigned __int64 v14; // [rsp+68h] [rbp+10h]

  v3 = a2 + a3;
  v4 = a3;
  if ( a2 + a3 > qword_140E2DE60 + 1 )
  {
    return 0LL;
  }
  v7 = 0;
  for ( i = 0; i < 2; ++i )
  {
    v9 = MiPageSizes[i];
    v10 = ((v4 - 1 + v9 + a2) & ~(v9 - 1)) / v9;
    if ( !(unsigned int)MiSplitBitmapPages(
                          8u,
                          *(_QWORD *)(a1 + 16LL * i + 16336) + ((a2 / v9) >> 3),
                          8 * (((v10 + 7) >> 3) - ((a2 / v9) >> 3)),
                          0LL) )
    {
      return 0LL;
    }
    if ( v10 > *(_QWORD *)(a1 + 16LL * i + 16328) )
    {
      *(_QWORD *)(a1 + 16LL * i + 16328) = v10;
    }
    v4 = a3;
  }
  if ( (ULONG *)a1 == &MiSystemPartition
    && !(unsigned int)MiSplitBitmapPages(
                        8u,
                        *(_QWORD *)(a1 + 16376) + 2 * (a2 >> 4),
                        8 * (2 * ((unsigned __int64)(v3 + 15) >> 4) - 2 * (a2 >> 4)),
                        0LL)
    || !(unsigned int)MiSplitBitmapPages(
                        8u,
                        *(_QWORD *)(a1 + 0x4000) + 2 * (a2 >> 9),
                        8 * (2 * ((unsigned __int64)(v3 + 511) >> 9) - 2 * (a2 >> 9)),
                        0LL) )
  {
    return 0LL;
  }
  for ( j = 0; j < 3; ++j )
  {
    v12 = 1LL << MiLargePageCoalesceCandidateBitmapShifts[j];
    v14 = ((v12 + a2 + a3 - 1) & ~(v12 - 1)) / v12;
    if ( !(unsigned int)MiSplitBitmapPages(
                          8u,
                          *(_QWORD *)(a1 + 16LL * j + 16400) + ((a2 / v12) >> 3),
                          8 * (((v14 + 7) >> 3) - ((a2 / v12) >> 3)),
                          0LL) )
    {
      return 0LL;
    }
    if ( v14 > *(_QWORD *)(a1 + 16LL * j + 16392) )
    {
      *(_QWORD *)(a1 + 16LL * j + 16392) = v14;
    }
  }
  if ( !(unsigned int)MiSplitBitmapPages(
                        8u,
                        *(_QWORD *)(a1 + 16440) + 4 * (a2 >> 18),
                        8 * (4 * ((unsigned __int64)(v3 + 0x3FFFF) >> 18) - 4 * (a2 >> 18)),
                        0LL) )
  {
    return 0LL;
  }
  if ( (ULONG *)a1 != &MiSystemPartition )
  {
    return 1LL;
  }
  LOBYTE(v7) = (unsigned int)MiSplitBitmapPages(
                               8u,
                               *(_QWORD *)(a1 + 17728) + 2 * (a2 >> 9),
                               8 * (2 * ((unsigned __int64)(v3 + 511) >> 9) - 2 * (a2 >> 9)),
                               0LL) != 0;
  return v7;
}
