/*
 * XREFs of MiHugeRangeFreeToZero
 * Callers:
 *     MiMoveZeroedPages
 * Callees:
 *     MiHugePfnPartition
 *     MiInsertHugeRangeInList
 *     MiLockHugeRangeColorHeadAtDpc
 *     MiPageToNode
 *     MiStopPageAccessor
 *     MiUnlinkHugeRange
 */

signed __int64 __fastcall MiHugeRangeFreeToZero(__int64 a1)
{
  __int64 v2; // rdi
  __int64 *v3; // rsi
  volatile signed __int32 *v4; // r14
  __int64 v5; // r15
  __int64 v6; // rbp
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  signed __int64 result; // rax
  unsigned __int64 v10; // rcx
  signed __int64 v11; // rtt

  v2 = a1 & 0x3FFFFF;
  v3 = (__int64 *)(qword_140E30140 + 8 * v2);
  v4 = MiLockHugeRangeColorHeadAtDpc(v3);
  v5 = MiHugePfnPartition(v3);
  v6 = *(_QWORD *)(v5 + 16) + 57216LL * (unsigned int)MiPageToNode(v2 << 18);
  MiStopPageAccessor((ULONG_PTR)v3, 1, 0LL);
  v7 = *(_QWORD *)(v6 + 15208);
  do
  {
    v8 = v7;
    v7 = _InterlockedCompareExchange64(
           (volatile signed __int64 *)(v6 + 15208),
           (v7 + 1) ^ (v7 ^ (v7 + 1)) & 0xFFFFFFFFFFFF0000uLL,
           v7);
  }
  while ( v8 != v7 );
  MiUnlinkHugeRange(v5, a1);
  _InterlockedAnd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFF7uLL);
  MiInsertHugeRangeInList(0LL, a1, 1);
  result = *(_QWORD *)(v6 + 15208);
  do
  {
    v10 = (result - 1) ^ (result ^ (result - 1)) & 0xFFFFFFFFFFFF0000uLL;
    if ( (_WORD)result == 1 )
    {
      v10 ^= (v10 ^ (v10 + 0x10000)) & 0xFFFFFFFFFFFF0000uLL;
    }
    v11 = result;
    result = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 15208), v10, result);
  }
  while ( v11 != result );
  return result;
}
