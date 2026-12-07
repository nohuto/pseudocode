/*
 * XREFs of PoDelistPowerStateTransitionBlocker
 * Callers:
 *     ExSwapinWorkerThreads
 *     PopFlushVolumes
 *     PopInitSystemSleeperThread
 *     PopIssueActionRequest
 *     PopManageTransitionRecordRequest
 *     PopSleepDeviceList
 *     PopTransitionSystemPowerStateEx
 *     PopUmpoSendPowerMessage
 *     PopUnlockAfterSleepWorker
 *     PopWakeDeviceList
 * Callees:
 *     ObfDereferenceObject
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 PoDelistPowerStateTransitionBlocker()
{
  unsigned int v0; // edi
  PVOID *v1; // rbx

  v0 = 0;
  if ( (unsigned int)(dword_140F0C4F4 - 1) > 1 )
  {
    return (unsigned int)-1073741101;
  }
  else
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&xmmword_140F0E1E8);
    if ( (unsigned int)dword_140F0E1E0 >= 0x40 )
    {
      v0 = -1073741801;
    }
    else
    {
      v1 = (PVOID *)((char *)&PopStateTransitonBlameStack + 48 * (unsigned int)dword_140F0E1E0);
      ObfDereferenceObject(v1[1]);
      ObfDereferenceObject(*v1);
      *(_OWORD *)v1 = 0LL;
      *((_OWORD *)v1 + 1) = 0LL;
      *((_OWORD *)v1 + 2) = 0LL;
      --dword_140F0E1E0;
    }
    PopReleaseRwLock((signed __int64 *)&xmmword_140F0E1E8);
  }
  return v0;
}
