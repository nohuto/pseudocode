/*
 * XREFs of AMLIDebugger
 * Callers:
 *     ACPIGet
 *     ACPIInterruptDispatchEventDpc
 *     ACPIIoctlEvalPreProcessingV1
 *     ACPIIoctlEvalPreProcessingV2
 *     AMLIAsyncEvalObject
 *     AMLIEvalNameSpaceObject
 *     AMLIEvalPackageElement
 *     AMLIEvalPkgDataElement
 *     AMLIGetNameSpaceObject
 *     AMLIInitialize
 *     AMLILoadDDB
 *     BreakPoint
 *     CatError
 *     InsertReadyQueue
 *     Load
 *     ParseOpcode
 *     ParseScope
 *     ParseTerm
 *     ProcessLoadTable
 * Callees:
 *     ConPrintf
 *     Debugger
 */

ULONG __fastcall AMLIDebugger(__int64 a1)
{
  ULONG result; // eax

  result = gdwfAMLIInit;
  if ( (gdwfAMLIInit & 0x40) != 0 )
  {
    if ( (gDebugger & 4) != 0 )
    {
      return ConPrintf("\nRe-entering AML debugger is not allowed.\nType 'g' to go back to the AML debugger.\n");
    }
    else
    {
      _InterlockedAnd(&gDebugger, 0xFFFFFFFD);
      _InterlockedOr(&gDebugger, 1u);
      result = Debugger(a1);
      _InterlockedAnd(&gDebugger, 0xFFFFFFFC);
    }
  }
  return result;
}
