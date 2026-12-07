/*
 * XREFs of IrqArbpPrepareForTestOrConflict
 * Callers:
 *     IrqArbpQueryConflictIsa
 *     IrqArbRetestAllocation
 *     IrqArbTestAllocation
 * Callees:
 *     IcClearPossibleData
 *     IcCopyData
 *     IcUpdateControllers
 *     IrqArbpUnreferenceArbitrationList
 *     LinkNodeClearPossibleData
 *     LinkNodeCopyData
 *     ProcessorCopyData
 *     ProcessorpClearData
 */

__int64 __fastcall IrqArbpPrepareForTestOrConflict(__int64 a1, __int64 ***a2)
{
  __int64 result; // rax

  ProcessorpClearData(1);
  IcClearPossibleData();
  IcUpdateControllers();
  LinkNodeClearPossibleData();
  result = ProcessorCopyData(1);
  if ( (int)result >= 0 )
  {
    result = IcCopyData(1);
    if ( (int)result >= 0 )
    {
      result = LinkNodeCopyData(1);
      if ( (int)result >= 0 )
      {
        return IrqArbpUnreferenceArbitrationList(a1, a2);
      }
    }
  }
  return result;
}
