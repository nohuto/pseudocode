/*
 * XREFs of PnpRequestDeviceAction
 * Callers:
 *     IoInvalidateDeviceRelations
 *     IoInvalidateDeviceState
 *     IopInitializeBootDrivers
 *     IopInitializePlugPlayServices
 *     IopInitializeSystemDrivers
 *     IopProcessInvalidateBusRelationsRequest
 *     IopReleaseDeviceResources
 *     IopReleaseFilteredBootResources
 *     IopResourceRequirementsChanged
 *     IoReportRootDevice
 *     IoRequestDeviceRemovalForReset
 *     PiCMDeviceAction
 *     PiControlGetSetDeviceStatus
 *     PiDevCfgProcessDeviceCallback
 *     PipAttemptDependentStart
 *     PipDmgRequestRestartOnBlockedDevice
 *     PipDmgRequestUpdateConsoleLockState
 *     PipInitializeCoreDriversByGroup
 *     PiQueueDeviceRequest
 *     PiResetProblemDevicesWorker
 *     PnpBootPhaseComplete
 *     PnpCheckForWaitingReportedDevice
 *     PnpDriverObjectDereferenceComplete
 *     PnpInitializeProcessor
 *     PnpInvalidateRelationsInList
 *     PnpProcessQueryRemoveAndEject
 *     PpDevCfgProcessDevices
 *     PpSystemHiveLimitCallback
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeResetEvent
 *     ObfReferenceObjectWithTag
 *     PiPdcDeactivate
 *     PnpDeviceActionWorker
 *     PnpIsSafeToExamineUserModeTeb
 *     PnpLogActionQueueEvent
 *     PopDirectedDripsSetDisengageReason
 */

__int64 __fastcall PnpRequestDeviceAction(
        PVOID Object,
        int a2,
        unsigned __int8 a3,
        int **a4,
        __int64 a5,
        __int64 a6,
        GUID **a7)
{
  GUID *Pool2; // rdi
  unsigned int v12; // r13d
  char v13; // al
  struct _LIST_ENTRY *Flink; // rcx
  __int64 v15; // rcx
  __int64 v16; // rsi
  KIRQL v17; // al
  KIRQL v18; // r9
  KIRQL v19; // si
  GUID **v20; // rax
  KIRQL v22; // [rsp+20h] [rbp-58h]
  GUID v23; // [rsp+40h] [rbp-38h]

  v23 = CPER_EMPTY_GUID;
  Pool2 = 0LL;
  v12 = 0;
  if ( PnpShutdownEvent.Header.SignalState )
  {
    v12 = -1073741431;
    goto LABEL_32;
  }
  Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, '2pnP');
  if ( !Pool2 )
  {
    v12 = -1073741670;
    goto LABEL_32;
  }
  if ( !Object )
  {
    Object = (PVOID)*((_QWORD *)IopRootDeviceNode + 4);
  }
  ObfReferenceObjectWithTag(Object, 'tlfD');
  *(_QWORD *)&Pool2[1].Data1 = Object;
  *(_DWORD *)Pool2[1].Data4 = a2;
  Pool2[1].Data4[4] = a3;
  if ( a4 )
  {
    Pool2[2] = *(GUID *)a4;
  }
  *(_QWORD *)&Pool2[3].Data1 = a5;
  *(_QWORD *)Pool2[3].Data4 = a6;
  Pool2[5].Data1 = 1;
  LOBYTE(Pool2[5].Data2) = 0;
  LOBYTE(Pool2[6].Data1) = 0;
  *(_QWORD *)Pool2[5].Data4 = 0LL;
  if ( !a2 )
  {
    goto LABEL_41;
  }
  if ( a2 != 6 && a2 != 9 && a2 != 10 && a2 != 14 )
  {
    if ( (unsigned int)(a2 - 17) >= 2 )
    {
      v13 = 1;
LABEL_14:
      if ( v13 && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
      {
        Flink = KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink;
        if ( Flink )
        {
          v23 = (GUID)*Flink;
        }
        else if ( PnpIsSafeToExamineUserModeTeb()
               && KeGetPcr()->NtTib.$76FC8431A866B50E8B968593572CC1C1::$B633B086DB830FA46B4077A774856750::Self )
        {
          v23 = *(GUID *)&KeGetPcr()->NtTib.$76FC8431A866B50E8B968593572CC1C1::$B633B086DB830FA46B4077A774856750::Self[105].SubSystemTib;
        }
      }
      goto LABEL_18;
    }
LABEL_41:
    v13 = 0;
    goto LABEL_14;
  }
LABEL_18:
  Pool2[4] = v23;
  if ( Object )
  {
    v15 = *(_QWORD *)(*((_QWORD *)Object + 39) + 40LL);
  }
  else
  {
    v15 = 0LL;
  }
  PnpLogActionQueueEvent(v15, a2, 0LL, 0);
  v16 = *(unsigned int *)Pool2[1].Data4;
  v17 = KeAcquireSpinLockRaiseToDpc(&qword_140F0F180);
  v22 = v17;
  if ( ++dword_140F0F188 == 1 )
  {
    PopDirectedDripsSetDisengageReason(4);
    v17 = v22;
  }
  KeReleaseSpinLock(&qword_140F0F180, v17);
  v18 = KeAcquireSpinLockRaiseToDpc(&qword_140F074F0);
  ++dword_140F074F8;
  ++*((_DWORD *)&PopDirectedDripsDiagSessionContext + v16 + 16);
  if ( byte_140F07570 )
  {
    ++*((_DWORD *)&PopDirectedDripsDiagSessionContext + v16 + 108);
    if ( dword_140F074F8 == 1 )
    {
      qword_140F07580 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
  }
  KeReleaseSpinLock(&qword_140F074F0, v18);
  v19 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
  v20 = (GUID **)qword_140F8B1A8;
  if ( *(__int64 **)qword_140F8B1A8 != &PnpEnumerationRequestList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)&Pool2->Data1 = &PnpEnumerationRequestList;
  *(_QWORD *)Pool2->Data4 = v20;
  *v20 = Pool2;
  qword_140F8B1A8 = (__int64)Pool2;
  if ( a7 )
  {
    ++Pool2[5].Data1;
    *a7 = Pool2;
  }
  if ( a2 == 7 || a2 == 10 )
  {
    PnpEnumerationInProgress = 1;
    KeResetEvent(&PnpEnumerationLock);
    KeReleaseSpinLock(&PnpSpinLock, v19);
    PnpDeviceActionWorker(0LL);
  }
  else if ( PnpEnumerationInProgress || !PnPBootDriversLoaded )
  {
    KeReleaseSpinLock(&PnpSpinLock, v19);
  }
  else
  {
    PnpEnumerationInProgress = 1;
    KeResetEvent(&PnpEnumerationLock);
    KeReleaseSpinLock(&PnpSpinLock, v19);
    PnpDeviceEnumerationWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PnpDeviceActionWorker;
    PnpDeviceEnumerationWorkItem.Parameter = 0LL;
    PnpDeviceEnumerationWorkItem.List.Flink = 0LL;
    ExQueueWorkItem(&PnpDeviceEnumerationWorkItem, DelayedWorkQueue);
  }
LABEL_32:
  if ( !Pool2 && a4 )
  {
    PiPdcDeactivate(*a4);
    *a4 = 0LL;
  }
  return v12;
}
