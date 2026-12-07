/*
 * XREFs of IrqArbTestAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ArbTestAllocation
 *     IrqArbpPrepareForTestOrConflict
 */

__int64 __fastcall IrqArbTestAllocation(__int64 a1, __int64 ****a2)
{
  __int64 result; // rax

  result = IrqArbpPrepareForTestOrConflict(a1, *a2);
  if ( (int)result >= 0 )
  {
    return ArbTestAllocation(a1, (__int64 ***)a2);
  }
  return result;
}
