/*
 * XREFs of PiPnpRtlBeginOperation
 * Callers:
 *     IopRegisterDeviceInterface
 *     IopRemoveDevice
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     PiCMCreateDevice
 *     PiCMDeleteClassKey
 *     PiCMDeleteDeviceWorker
 *     PiCMDeleteObject
 *     PiDcHandleCustomDeviceEvent
 *     PiDcUpdateDeviceContainerMembership
 *     PiDqActionDataGetChangedProperties
 *     PiDqActionDataGetRequestedProperties
 *     PiDqIrpPropertySet
 *     PiDqQueryEvaluateFilter
 *     PiInitializeDevice
 *     PipClearDevNodeProblem
 *     PipEnumerateCompleted
 *     PipMergeDependencyEdgeList
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlObjectEventWorker
 *     PipProcessStartPhase3
 *     PiProcessAddBootDevices
 *     PiProcessClearDeviceProblem
 *     PiProcessNewDeviceNode
 *     PiProcessQueryDeviceState
 *     PiProcessSetDeviceProblem
 *     PipSetDevNodeProblem
 *     PiSwPropertySet
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpProcessTargetDeviceEvent
 *     PnpUnlinkDeviceRemovalRelations
 *     PpDevCfgProcessDevices
 * Callees:
 *     ExAllocatePool2
 *     PiPnpRtlGetCurrentOperation
 *     PiPnpRtlOperationListAcquireExclusiveLock
 *     PiPnpRtlOperationListReleaseLock
 *     RtlInitializeGenericTableAvl
 */

__int64 __fastcall PiPnpRtlBeginOperation(__int64 **a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  int CurrentOperation; // eax
  unsigned int v4; // edi
  __int64 *v5; // rbx
  char *Pool2; // rax
  __int64 v7; // rax
  __int64 *v9; // [rsp+40h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  *a1 = 0LL;
  v9 = 0LL;
  CurrentOperation = PiPnpRtlGetCurrentOperation(&v9);
  v4 = CurrentOperation;
  if ( CurrentOperation == -1073741275 )
  {
    v4 = 0;
  }
  else if ( CurrentOperation < 0 )
  {
    return v4;
  }
  v5 = v9;
  if ( v9 )
  {
    ++*((_DWORD *)v9 + 36);
  }
  else
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x98uLL, 'ApnP');
    v5 = (__int64 *)Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    *((_DWORD *)Pool2 + 36) = 1;
    *((_QWORD *)Pool2 + 2) = CurrentThread;
    RtlInitializeGenericTableAvl(
      (PRTL_AVL_TABLE)(Pool2 + 24),
      (PRTL_AVL_COMPARE_ROUTINE)PiPnpRtlObjectEventCompareObjects,
      (PRTL_AVL_ALLOCATE_ROUTINE)PiPnpRtlOperationAllocateGenericTableEntry,
      (PRTL_AVL_FREE_ROUTINE)PiPnpRtlOperationFreeGenericTableEntry,
      0LL);
    v5[17] = (__int64)(v5 + 16);
    v5[16] = (__int64)(v5 + 16);
    PiPnpRtlOperationListAcquireExclusiveLock();
    v7 = PiPnpRtlActiveOperations;
    if ( *(__int64 **)(PiPnpRtlActiveOperations + 8) != &PiPnpRtlActiveOperations )
    {
      __fastfail(3u);
    }
    *v5 = PiPnpRtlActiveOperations;
    v5[1] = (__int64)&PiPnpRtlActiveOperations;
    *(_QWORD *)(v7 + 8) = v5;
    PiPnpRtlActiveOperations = (__int64)v5;
    PiPnpRtlOperationListReleaseLock();
  }
  *a1 = v5;
  return v4;
}
