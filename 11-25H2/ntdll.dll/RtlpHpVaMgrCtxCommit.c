/*
 * XREFs of RtlpHpVaMgrCtxCommit
 * Callers:
 *     RtlpHpAllocVA
 *     RtlpHpSegMgrCommit
 * Callees:
 *     RtlpHpVaMgrRangeCommit
 *     RtlSparseArrayElementAllocated
 */

__int64 __fastcall RtlpHpVaMgrCtxCommit(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _BYTE *v8; // rax
  __m128i v10; // [rsp+20h] [rbp-18h] BYREF

  v8 = (_BYTE *)RtlSparseArrayElementAllocated(a1 + 16, (unsigned __int64)(a2 - *(_QWORD *)(a1 + 8)) >> 20);
  return RtlpHpVaMgrRangeCommit(a1 + 48 * ((unsigned __int8)v8[1] + 45LL), v8, &v10, a4, a2, a3);
}
