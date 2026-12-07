/*
 * XREFs of PipSetDevNodeState
 * Callers:
 *     IopFindLegacyDeviceNode
 *     IopInitializeDeviceInstanceKey
 *     IopInitializePlugPlayServices
 *     IoReportDetectedDevice
 *     PiInitializeDevice
 *     PipCallDriverAddDevice
 *     PipCallDriverAddDeviceQueryRoutine
 *     PipDeviceRemovalCheckDeviceNodeState
 *     PipEnumerateCompleted
 *     PipEnumerateDevice
 *     PipProcessRestartPhase2
 *     PipProcessStartPhase2
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 *     PiProcessNewDeviceNodeAsync
 *     PnpDeviceCompletionProcessCompletedRequest
 *     PnpDriverLoadingFailed
 *     PnpProcessAssignResources
 *     PnpQueryRemoveLockedDeviceNode
 *     PnpQueryStopDeviceNode
 *     PnpRemoveLockedDeviceNode
 *     PnpRequestDeviceRemovalWorker
 *     PnpRestartDeviceNode
 *     PnpStartDeviceNode
 *     PnpStopDeviceSubtree
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PipAreDriversLoadedWorker
 *     PipIsDevNodeDNStarted
 *     PnpRemoveDeviceActionRequests
 *     PpDevCfgTraceDeviceStart
 */

void __fastcall PipSetDevNodeState(__int64 a1, int a2)
{
  int v4; // r15d
  int v5; // esi
  char v6; // r14
  int *v7; // rdi
  KIRQL v8; // r11
  int IsDevNodeDNStarted; // eax
  int v10; // r10d
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = (int *)(a1 + 304);
  v8 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
  if ( *(_DWORD *)(a1 + 300) != a2 )
  {
    v4 = PipAreDriversLoadedWorker(*(_DWORD *)(a1 + 300), *v7);
    IsDevNodeDNStarted = PipIsDevNodeDNStarted(a1);
    *(_DWORD *)(a1 + 300) = a2;
    v5 = IsDevNodeDNStarted;
    *(_DWORD *)(a1 + 304) = v10;
    v6 = 1;
    v11 = *(unsigned int *)(a1 + 388);
    *(_QWORD *)(a1 + 888) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_QWORD *)(a1 + 896) = v12;
    *(_DWORD *)(a1 + 4 * v11 + 308) = v10;
    *(_DWORD *)(a1 + 388) = (*(_DWORD *)(a1 + 388) + 1) % 0x14u;
  }
  KeReleaseSpinLock(&PnpSpinLock, v8);
  if ( v6 )
  {
    if ( *(_QWORD *)(a1 + 48)
      && ((unsigned int)PipAreDriversLoadedWorker(*(_DWORD *)(a1 + 300), *v7) != v4
       || (unsigned int)PipIsDevNodeDNStarted(a1) != v5) )
    {
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v13, *(unsigned __int16 **)(a1 + 48), 11);
      if ( (unsigned int)PipIsDevNodeDNStarted(a1) != v5 )
      {
        PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v14, *(unsigned __int16 **)(a1 + 48), 26);
      }
    }
    if ( (*(_DWORD *)(a1 + 704) & 1) != 0 )
    {
      PpDevCfgTraceDeviceStart((_DWORD *)a1, 1);
    }
  }
  if ( a2 == 790 )
  {
    PnpRemoveDeviceActionRequests(*(_QWORD *)(a1 + 32));
  }
}
