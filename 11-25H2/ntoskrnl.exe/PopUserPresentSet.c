/*
 * XREFs of PopUserPresentSet
 * Callers:
 *     PopSetSystemState
 *     PoSetUserPresent
 * Callees:
 *     DbgkWerCaptureLiveKernelDump
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     PopCheckForWork
 *     PopGetPolicyWorker
 */

void __fastcall PopUserPresentSet(__int32 a1)
{
  KIRQL v2; // bl
  KIRQL v3; // al
  unsigned int v4; // ebx

  if ( (PopSimulate & 0x40000) != 0 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(&PopUserPresentLock);
    v4 = PopUserPresentSetStatus;
    KeReleaseSpinLock(&PopUserPresentLock, v3);
    DbgkWerCaptureLiveKernelDump(L"UserPresenceSet", 160, 273LL, v4, PopFullWake, 0LL, 0LL, 0LL, 0);
  }
  if ( byte_140F0C341 == 3 )
  {
    _InterlockedOr(&PopPendingUserPresenceDuringSystemSleep, 1u);
    _InterlockedExchange(&PopPendingUserPresenceMonitorOnReason, a1);
  }
  else
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&PopUserPresentLock);
    if ( dword_140F0CED4 )
    {
      if ( !PopUserPresentSetStatus )
      {
        KeSetEvent(&PopUserPresentCompletedEvent, 0, 0);
      }
      KeReleaseSpinLock(&PopUserPresentLock, v2);
    }
    else
    {
      PopUserPresentMonitorOnReason = a1;
      if ( !PopUserPresentSetStatus )
      {
        ExQueueWorkItem(&PopUserPresentWorkItem, DelayedWorkQueue);
      }
      PopUserPresentSetStatus = 1;
      KeReleaseSpinLock(&PopUserPresentLock, v2);
      if ( PopIdleScanInterval )
      {
        _InterlockedOr(&PopPendingSystemIdleResetMask, 4u);
        PopGetPolicyWorker(128);
        PopCheckForWork();
      }
    }
  }
}
