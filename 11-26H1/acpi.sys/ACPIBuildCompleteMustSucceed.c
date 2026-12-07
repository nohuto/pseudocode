/*
 * XREFs of ACPIBuildCompleteMustSucceed
 * Callers:
 *     ACPIBuildProcessDeviceGenericEvalStrict
 *     ACPIBuildProcessDevicePhaseAdr
 *     ACPIBuildProcessDevicePhaseCid
 *     ACPIBuildProcessDevicePhaseCls
 *     ACPIBuildProcessDevicePhaseDep
 *     ACPIBuildProcessDevicePhaseHid
 *     ACPIBuildProcessDevicePhaseHrv
 *     ACPIBuildProcessDevicePhasePr3
 *     ACPIBuildProcessDevicePhasePrr
 *     ACPIBuildProcessDevicePhasePrw
 *     ACPIBuildProcessDevicePhasePrx
 *     ACPIBuildProcessDevicePhaseSta
 *     ACPIBuildProcessDevicePhaseSub
 *     ACPIBuildProcessDevicePhaseUid
 *     ACPIBuildProcessDevicePhaseUidOrHid
 *     ACPIBuildProcessPowerResourcePhaseDep
 *     ACPIBuildProcessRunMethodPhaseCheckBridge
 *     ACPIBuildProcessRunMethodPhaseCheckDep
 *     ACPIBuildProcessRunMethodPhaseCheckPep
 *     ACPIBuildProcessRunMethodPhaseCheckSta
 *     ACPIBuildProcessRunMethodPhasePostProcessResult
 *     ACPIBuildProcessRunMethodPhaseRecurse
 *     ACPIBuildProcessRunMethodPhaseRunMethod
 *     ACPIBuildProcessThermalZoneCheckType
 *     ACPIBuildProcessThermalZoneDep
 *     ACPIBuildProcessThermalZoneHrv
 *     ACPIBuildProcessThermalZonePep
 *     ACPIBuildProcessThermalZoneSub
 *     ACPIBuildProcessThermalZoneUid
 * Callees:
 *     ACPIBuildCompleteCommon
 *     ACPIBuildScheduleDpc
 */

void __fastcall ACPIBuildCompleteMustSucceed(ULONG_PTR BugCheckParameter2, int a2, __int64 a3, __int64 a4)
{
  signed __int32 v4; // ecx
  KIRQL v5; // bl
  unsigned int v6; // r8d

  if ( a2 == -1073741738 )
  {
    *(_DWORD *)(a4 + 48) = -1073741738;
    ACPIBuildCompleteCommon((volatile signed __int32 *)(a4 + 24), 2);
  }
  else
  {
    if ( a2 < 0 )
    {
      *(_DWORD *)(a4 + 48) = a2;
      if ( BugCheckParameter2 )
      {
        v6 = *(_DWORD *)(*(_QWORD *)BugCheckParameter2 + 40LL);
      }
      else
      {
        v6 = 0;
      }
      KeBugCheckEx(0xA5u, 3uLL, BugCheckParameter2, a2, v6);
    }
    v4 = *(_DWORD *)(a4 + 32);
    *(_DWORD *)(a4 + 32) = 2;
    _InterlockedCompareExchange((volatile signed __int32 *)(a4 + 24), v4, 1);
    v5 = KeAcquireSpinLockRaiseToDpc(&AcpiBuildQueueLock);
    ACPIBuildScheduleDpc();
    KeReleaseSpinLock(&AcpiBuildQueueLock, v5);
  }
}
