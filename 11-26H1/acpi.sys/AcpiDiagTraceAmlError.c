/*
 * XREFs of AcpiDiagTraceAmlError
 * Callers:
 *     AccessBaseField
 *     AccessFieldData
 *     AccFieldUnit
 *     Acquire
 *     AcquireGL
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
 *     __security_check_cookie
 */

NTSTATUS __fastcall AcpiDiagTraceAmlError(__int64 a1, int a2)
{
  int v3; // r9d
  int v4; // r8d
  __int64 v5; // rax
  int v6; // r8d
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // edx
  int v12; // [rsp+30h] [rbp-19h]
  char v13; // [rsp+34h] [rbp-15h]
  int v14; // [rsp+38h] [rbp-11h]
  char v15; // [rsp+3Ch] [rbp-Dh]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v17; // [rsp+50h] [rbp+7h]
  int v18; // [rsp+58h] [rbp+Fh]
  int v19; // [rsp+5Ch] [rbp+13h]
  int *v20; // [rsp+60h] [rbp+17h]
  __int64 v21; // [rsp+68h] [rbp+1Fh]
  __int64 v22; // [rsp+70h] [rbp+27h] BYREF
  __int16 v23; // [rsp+78h] [rbp+2Fh]
  __int64 v24; // [rsp+80h] [rbp+37h] BYREF
  __int16 v25; // [rsp+88h] [rbp+3Fh]
  int v26; // [rsp+B8h] [rbp+6Fh] BYREF

  v26 = a2;
  v25 = 0;
  v23 = 0;
  v24 = 0x41002F004ELL;
  v22 = 0x41002F004ELL;
  v3 = 3;
  v15 = 0;
  v4 = 3;
  v13 = 0;
  if ( a1 )
  {
    v5 = *(_QWORD *)(a1 + 80);
    if ( v5 )
    {
      v6 = 4;
      v12 = *(_DWORD *)(v5 + 40);
      v7 = 0LL;
      do
      {
        *((_WORD *)&v22 + v7) = *((char *)&v12 + v7);
        ++v7;
        --v6;
      }
      while ( v6 );
      v23 = 0;
      v4 = 5;
    }
    v8 = *(_QWORD *)(a1 + 72);
    if ( v8 )
    {
      v9 = 0LL;
      v14 = *(_DWORD *)(v8 + 40);
      v10 = 4;
      do
      {
        *((_WORD *)&v24 + v9) = *((char *)&v14 + v9);
        ++v9;
        --v10;
      }
      while ( v10 );
      v25 = 0;
      v3 = 5;
    }
  }
  UserData.Ptr = (unsigned __int64)&v22;
  UserData.Reserved = 0;
  UserData.Size = 2 * v4;
  v19 = 0;
  v17 = &v24;
  v18 = 2 * v3;
  v21 = 4LL;
  v20 = &v26;
  return EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_AMLI_ERROR, 0LL, 3u, &UserData);
}
