/*
 * XREFs of PrintDebugMessage
 * Callers:
 *     AccessBaseField
 *     AccessFieldData
 *     AccFieldUnit
 *     ACPIGet
 *     ACPIInterruptDispatchEventDpc
 *     Acquire
 *     AcquireGL
 *     AMLIAsyncEvalObject
 *     AMLIEvalNameSpaceObject
 *     AMLIEvalPackageElement
 *     AMLIEvalPkgDataElement
 *     AMLIFindNameSpaceObject
 *     AMLIInitialize
 *     AMLILoadDDB
 *     AMLIRegEventHandler
 *     AmlpValidateFirmwareMemoryAddress
 *     AsyncEvalObject
 *     BankField
 *     Buffer
 *     Concat
 *     ConcatenateResTemplate
 *     CopyObjBuffer
 *     CopyObject
 *     CreateDWordField
 *     CreateField
 *     CreateNameSpaceObject
 *     CreateXField
 *     DbgExecuteCmd
 *     DebugExpr
 *     DebugHelp
 *     DebugInPort
 *     DebugNotify
 *     DebugOutPort
 *     DebugQuit
 *     DebugRunMethod
 *     DebugStep
 *     DebugTrace
 *     DupObjData
 *     ExprOp2_64
 *     Field
 *     FreeData
 *     FreeObjData
 *     GetFieldUnitRegionObj
 *     GetNameSpaceObjectNoLock
 *     IfElse
 *     IncDec
 *     Index
 *     IndexField
 *     InitEvent
 *     InitIllegalIOAddressListFromHAL
 *     InitMutex
 *     Load
 *     LoadDDB
 *     LoadFieldUnitDDB
 *     LoadMemDDB
 *     LoadTable
 *     LogOp2_32
 *     MapPhysMem
 *     Method
 *     MidString
 *     NestAsyncEvalObject
 *     NewGlobalHeap
 *     NewLocalHeap
 *     NewObjData
 *     NewObjOwner
 *     Notify
 *     ObjTypeSizeOf
 *     OpRegion
 *     Package
 *     ParseAcquire
 *     ParseArg
 *     ParseCall
 *     ParseField
 *     ParseFieldConnection
 *     ParseFieldList
 *     ParseIntObj
 *     ParseName
 *     ParseNameTail
 *     ParseObjName
 *     ParseOpcode
 *     ParsePackage
 *     ParseRelease
 *     ParseString
 *     ParseSuperName
 *     ParseTerm
 *     PerformMutexDriverCallbacks
 *     PowerRes
 *     ProcessEvalObj
 *     ProcessLoadTable
 *     Processor
 *     PushAccFieldObj
 *     PushCall
 *     PushFrame
 *     PushPost
 *     PushPreserveWriteObj
 *     PushScope
 *     PushTerm
 *     RawFieldAccess
 *     ReadField
 *     ReadObject
 *     ReadSystemIO
 *     RegEventHandler
 *     RegOpcodeHandler
 *     RegRSAccess
 *     Release
 *     ResetSignal
 *     SleepQueueRequest
 *     SleepStall
 *     Store
 *     SyncEvalObject
 *     SyncLoadDDB
 *     ToDecStr
 *     ToHexStr
 *     ToString
 *     ValidateArgTypes
 *     ValidateTarget
 *     Wait
 *     WriteCookAccess
 *     WriteField
 *     WriteFieldLoop
 *     WriteObject
 *     WriteSystemIO
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfA
 */

void __fastcall PrintDebugMessage(unsigned int a1, const void *a2, const void *a3, const void *a4, const void *a5)
{
  char pszDest[256]; // [rsp+40h] [rbp-138h] BYREF

  if ( (_BYTE)KdDebuggerEnabled )
  {
    DbgPrintEx(0x19u, 0, (&off_140089D68)[2 * a1], a2, a3, a4, a5);
    if ( (gDebugger & 0x40000) != 0 )
    {
      RtlStringCbPrintfA(pszDest, 0x100uLL, "!amli err 0x%x %p %p %p %p;g", a1, a2, a3, a4, a5);
      DbgCommandString("ACPI", pszDest);
    }
  }
  else
  {
    RtlStringCbPrintfA(pszDest, 0x100uLL, "AMLIDBG: !amli err 0x%x %p %p %p %p", a1, a2, a3, a4, a5);
    DbgPrintEx(0x19u, 0, "%s\n", pszDest);
  }
}
