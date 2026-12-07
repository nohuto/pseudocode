/*
 * XREFs of ConPrintf
 * Callers:
 *     AccFieldUnit
 *     ACPIGet
 *     ACPIInterruptDispatchEventDpc
 *     ACPIIoctlEvalPreProcessingV1
 *     ACPIIoctlEvalPreProcessingV2
 *     AMLIAsyncEvalObject
 *     AMLIDebugger
 *     AMLIEvalNameSpaceObject
 *     AMLIEvalPackageElement
 *     AMLIEvalPkgDataElement
 *     AMLIGetNameSpaceObject
 *     AMLILoadDDB
 *     AsyncEvalObject
 *     BreakPoint
 *     CatError
 *     DbgParseOneArg
 *     DebugInPort
 *     DebugNotify
 *     DebugQuit
 *     DebugRunMethod
 *     DumpObject
 *     InsertReadyQueue
 *     NestAsyncEvalObject
 *     ParseArg
 *     ParseCall
 *     ParseField
 *     ParseFieldList
 *     ParseInteger
 *     ParseIntObj
 *     ParseName
 *     ParseOpcode
 *     ParsePackage
 *     ParseScope
 *     ParseString
 *     ParseSuperName
 *     ParseTerm
 *     PrintBuffData
 *     PrintIndent
 *     PrintObject
 *     ProcessEvalObj
 *     ReadObject
 *     RunContext
 *     RunMethodCallBack
 *     ToDecStr
 *     ToHexStr
 * Callees:
 *     _guard_dispatch_icall
 */

ULONG ConPrintf(char *Format, ...)
{
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, Format);
  if ( (unsigned int)_vsnprintf(gPrintBuff, 0x3FFuLL, Format, va) > 0x3FE )
  {
    byte_14008955F = 0;
  }
  if ( qword_140089648 )
  {
    return qword_140089648(gPrintBuff, qword_140089650);
  }
  else
  {
    return DbgPrintEx(0x19u, 3u, gPrintBuff);
  }
}
