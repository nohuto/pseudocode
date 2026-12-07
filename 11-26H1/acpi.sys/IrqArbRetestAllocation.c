/*
 * XREFs of IrqArbRetestAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ArbRetestAllocation
 *     IrqArbpPrepareForTestOrConflict
 */

__int64 __fastcall IrqArbRetestAllocation(__int64 a1, __int64 ****a2)
{
  __int64 result; // rax

  result = IrqArbpPrepareForTestOrConflict(a1, *a2);
  if ( (int)result >= 0 )
  {
    return ArbRetestAllocation(a1, (__int64 ***)a2);
  }
  return result;
}
