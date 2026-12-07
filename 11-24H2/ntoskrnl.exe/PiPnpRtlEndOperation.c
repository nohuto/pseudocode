/*
 * XREFs of PiPnpRtlEndOperation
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
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiPnpRtlDisableRemoveOperationDispatch
 *     PiPnpRtlObjectEventDispatch
 *     PiPnpRtlObjectEventRelease
 *     PiPnpRtlOperationListAcquireExclusiveLock
 *     PiPnpRtlOperationListReleaseLock
 *     RtlDeleteElementGenericTableAvl
 *     RtlIsGenericTableEmptyAvl
 *     ZwClose
 */

void __fastcall PiPnpRtlEndOperation(PVOID **P)
{
  PVOID *v3; // rcx
  PVOID *v4; // rax
  char *v5; // rcx
  char **v6; // rdi
  char *v7; // rcx
  char *v8; // rax
  char *Buffer; // [rsp+30h] [rbp+8h] BYREF

  Buffer = 0LL;
  if ( (*((_DWORD *)P + 36))-- == 1 )
  {
    PiPnpRtlDisableRemoveOperationDispatch();
    PiPnpRtlOperationListAcquireExclusiveLock();
    v3 = *P;
    if ( (*P)[1] != P || (v4 = P[1], *v4 != P) )
    {
LABEL_4:
      __fastfail(3u);
    }
    *v4 = v3;
    v3[1] = v4;
    PiPnpRtlOperationListReleaseLock();
    while ( !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(P + 3)) )
    {
      v5 = (char *)P[5][4];
      Buffer = v5;
      if ( *((_QWORD *)v5 + 2) )
      {
        ZwClose(*((HANDLE *)v5 + 2));
        *((_QWORD *)Buffer + 2) = 0LL;
        v5 = Buffer;
      }
      PiPnpRtlObjectEventDispatch((__int64)v5);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(P + 3), &Buffer);
      PiPnpRtlObjectEventRelease(Buffer);
    }
    ExReleaseResourceLite(&PiPnpRtlRemoveOperationDispatchLock);
    KeLeaveCriticalRegion();
    v6 = (char **)(P + 16);
    while ( 1 )
    {
      v7 = *v6;
      if ( *v6 == (char *)v6 )
      {
        break;
      }
      if ( *((char ***)v7 + 1) != v6 )
      {
        goto LABEL_4;
      }
      v8 = *(char **)v7;
      if ( *(char **)(*(_QWORD *)v7 + 8LL) != v7 )
      {
        goto LABEL_4;
      }
      *v6 = v8;
      *((_QWORD *)v8 + 1) = v6;
      Buffer = v7 - 56;
      PiPnpRtlObjectEventRelease(v7 - 56);
    }
    ExFreePoolWithTag(P, 'ApnP');
  }
}
