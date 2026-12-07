/*
 * XREFs of LogError
 * Callers:
 *     AccessBaseField
 *     AccessFieldData
 *     AccFieldUnit
 *     Acquire
 *     AcquireGL
 *     AMLIAddNamespaceOverride
 *     AMLIEvalPackageElement
 *     AMLIEvalPkgDataElement
 *     AMLIInitialize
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
 *     ProcessIncDec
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
 * Callees:
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_Ds
 */

int __fastcall LogError(int a1)
{
  char v1; // bl
  _UNKNOWN **v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  int v8; // [rsp+20h] [rbp-28h]

  v1 = a1;
  dword_14008BD48 = a1;
  for ( LODWORD(v2) = 0; ; LODWORD(v2) = (_DWORD)v2 + 1 )
  {
    v3 = 2LL * (int)v2;
    if ( !*(_QWORD *)&dword_14008AC50[4 * (int)v2 + 2] )
    {
      break;
    }
    if ( a1 == dword_14008AC50[4 * (int)v2] )
    {
      RtlStringCchPrintfA(
        &pszDest,
        0x100uLL,
        "AMLI_ERROR(%08x): %s",
        a1,
        *(const char **)&dword_14008AC50[4 * (int)v2 + 2]);
      v2 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v2) = WPP_RECORDER_SF_Ds(
                        WPP_GLOBAL_Control->AutoLogContext,
                        v4,
                        v5,
                        v6,
                        v8,
                        v1,
                        *(const char **)&dword_14008AC50[2 * v3 + 2]);
      }
      return (int)v2;
    }
  }
  return (int)v2;
}
