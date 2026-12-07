/*
 * XREFs of PipRestoreDevNodeState
 * Callers:
 *     PipDeviceRemovalCheckDeviceNodeState
 *     PnpCancelRemoveLockedDeviceNode
 *     PnpCancelStopDeviceNode
 *     PnpRemoveLockedDeviceNode
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PipAreDriversLoadedWorker
 *     PipIsDevNodeDNStarted
 */

void __fastcall PipRestoreDevNodeState(__int64 a1)
{
  int v2; // esi
  int v3; // ebp
  int IsDevNodeDNStarted; // eax
  int v5; // edx
  int v6; // edi
  __int64 v7; // rcx
  KIRQL v8; // r9
  int v9; // eax
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v12; // rcx

  KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
  v2 = *(_DWORD *)(a1 + 300);
  v3 = *(_DWORD *)(a1 + 304);
  IsDevNodeDNStarted = PipIsDevNodeDNStarted(a1);
  v5 = *(_DWORD *)(a1 + 300);
  v6 = IsDevNodeDNStarted;
  *(_DWORD *)(a1 + 300) = *(_DWORD *)(a1 + 304);
  v7 = *(unsigned int *)(a1 + 388);
  *(_QWORD *)(a1 + 888) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_DWORD *)(a1 + 4 * v7 + 308) = v5;
  *(_DWORD *)(a1 + 388) = (*(_DWORD *)(a1 + 388) + 1) % 0x14u;
  KeReleaseSpinLock(&PnpSpinLock, v8);
  if ( *(_QWORD *)(a1 + 48) )
  {
    PipAreDriversLoadedWorker(*(_DWORD *)(a1 + 300), *(_DWORD *)(a1 + 304));
    v9 = PipAreDriversLoadedWorker(v2, v3);
    if ( v11 != v9 || (unsigned int)PipIsDevNodeDNStarted(a1) != v6 )
    {
      PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v10, *(unsigned __int16 **)(a1 + 48), 11);
      if ( (unsigned int)PipIsDevNodeDNStarted(a1) != v6 )
      {
        PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v12, *(unsigned __int16 **)(a1 + 48), 26);
      }
    }
  }
}
