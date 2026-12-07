/*
 * XREFs of FreeDataBuffs
 * Callers:
 *     ACPIBuildMissingEjectionRelations
 *     ACPIBuildProcessDevicePhaseAdr
 *     ACPIBuildProcessDevicePhaseCrs
 *     ACPIBuildProcessDevicePhaseEjd
 *     ACPIBuildProcessDevicePhasePr3
 *     ACPIBuildProcessDevicePhasePrr
 *     ACPIBuildProcessDevicePhasePrs
 *     ACPIBuildProcessDevicePhasePrw
 *     ACPIBuildProcessDevicePhasePrx
 *     ACPIBuildProcessDevicePhasePsc
 *     ACPIBuildProcessPowerResourcePhaseSta
 *     ACPIBuildProcessRunMethodPhaseCheckSta
 *     ACPIBuildProcessRunMethodPhasePostProcessResult
 *     ACPIBuildProcessThermalZoneCheckType
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase4
 *     ACPIFanFSTCallback
 *     ACPIGetWorkerForBuffer
 *     ACPIGetWorkerForData
 *     ACPIGetWorkerForInteger
 *     ACPIGetWorkerForNothing
 *     ACPIGetWorkerForString
 *     ACPIInitDosDeviceName
 *     ACPIInitStartDevice
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlAsyncEvalControlMethodCompletion
 *     ACPIIoctlEnumChildren
 *     ACPIIoctlEvalControlMethod
 *     ACPIIoctlGetDeviceSpecificData
 *     ACPIIoctlGetDeviceSpecificDataNonPaged
 *     ACPIThermalGetSensorDevice
 *     ACPIThermalTMPCallback
 *     AMLIEvalPackageElement
 *     AMLIFreeDataBuffs
 *     Concat
 *     ConvertToBuffer
 *     ConvertToDDBHandle
 *     ConvertToInteger
 *     ConvertToString
 *     ExprOp2_64
 *     FreeContext
 *     FreeData
 *     FreeNameSpaceObjects
 *     Index
 *     LinkNodeCrackPrt
 *     Match_32
 *     Match_64
 *     NotifyHalWithMachineStatesAndRetrieveInterruptModel
 *     ParseCall
 *     ParseDLMObjectInternal
 *     ParseNestedContext
 *     ParseScope
 *     ParseTerm
 *     ProcessIncDec
 *     Simulator_CallbackWorker
 *     Store
 *     ValidateTarget
 * Callees:
 *     FreeData
 */

__int64 __fastcall FreeDataBuffs(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // edi
  __int64 v4; // rbx
  __int64 result; // rax

  if ( (_DWORD)a2 )
  {
    v2 = a2;
    v4 = 0LL;
    do
    {
      result = FreeData(a1 + 40 * v4, a2, (void *)(5 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < v2 );
  }
  return result;
}
