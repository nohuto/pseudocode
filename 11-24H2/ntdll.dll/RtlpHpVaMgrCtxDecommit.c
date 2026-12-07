/*
 * XREFs of RtlpHpVaMgrCtxDecommit
 * Callers:
 *     RtlpHpFreeVA
 *     RtlpHpLargeReAlloc
 *     RtlpHpSegMgrCommit
 * Callees:
 *     RtlpHpVaMgrRangeDecommit
 *     RtlSparseArrayElementAllocated
 */

__int64 __fastcall RtlpHpVaMgrCtxDecommit(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v6; // rax
  __m128i v8; // [rsp+20h] [rbp-18h] BYREF

  v6 = (_BYTE *)RtlSparseArrayElementAllocated(a1 + 16, (unsigned __int64)(a2 - *(_QWORD *)(a1 + 8)) >> 20);
  v8.m128i_i64[0] = a2;
  v8.m128i_i64[1] = a3;
  return RtlpHpVaMgrRangeDecommit(a1 + 48 * ((unsigned __int8)v6[1] + 45LL), v6, &v8);
}
