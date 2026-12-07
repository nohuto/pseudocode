/*
 * XREFs of HalpAllocatePmcCounterSet
 * Callers:
 *     <none>
 * Callees:
 *     HalpAllocatePmcCounterSetEx
 */

__int64 __fastcall HalpAllocatePmcCounterSet(unsigned int a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  return HalpAllocatePmcCounterSetEx(a1, a2, a3, 0LL, a4, 0LL);
}
