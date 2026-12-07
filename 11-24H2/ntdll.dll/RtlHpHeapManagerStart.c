/*
 * XREFs of RtlHpHeapManagerStart
 * Callers:
 *     RtlHpInitializeHeapManager
 * Callees:
 *     RtlCSparseBitmapStart
 *     RtlpHpVaMgrCtxStart
 */

__int64 __fastcall RtlHpHeapManagerStart(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int64 a5)
{
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9

  qword_1801D3948 = 0LL;
  result = RtlCSparseBitmapStart((__int64)&unk_1801D3950, 2 * (a5 >> 20), a3, 0);
  if ( (int)result >= 0 )
  {
    result = RtlpHpVaMgrCtxStart((__int64)qword_1801D3998, v6, v7, v8, a5 - 1);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
