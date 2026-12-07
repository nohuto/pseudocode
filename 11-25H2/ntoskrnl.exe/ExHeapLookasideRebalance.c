/*
 * XREFs of ExHeapLookasideRebalance
 * Callers:
 *     ExpScanSystemLookasideList
 * Callees:
 *     RtlpDynamicLookasideRebalance
 */

__int64 ExHeapLookasideRebalance()
{
  unsigned int i; // ebx
  __int64 v1; // rsi
  __int64 *v2; // rdi
  __int64 result; // rax

  for ( i = 0; i < dword_140E6C090; ++i )
  {
    v1 = 2LL;
    v2 = (__int64 *)((char *)&unk_140E6C100 + 8384 * i);
    do
    {
      result = RtlpDynamicLookasideRebalance(v2);
      v2 += 520;
      --v1;
    }
    while ( v1 );
  }
  return result;
}
