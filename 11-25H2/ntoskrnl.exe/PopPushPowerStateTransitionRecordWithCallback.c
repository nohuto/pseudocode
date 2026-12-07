/*
 * XREFs of PopPushPowerStateTransitionRecordWithCallback
 * Callers:
 *     PopAcquireTransitionLockAfterSleep
 *     PopFlushVolumes
 *     PopManageTransitionRecordRequest
 *     PopPushPowerStateTransitionRecord
 *     PopSleepDeviceList
 *     PopTransitionSystemPowerStateEx
 *     PopUnlockAfterSleepWorker
 *     PopWakeDeviceList
 * Callees:
 *     ObpIncrPointerCount
 *     ObpTraceObjectReferenceIfActive
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall PopPushPowerStateTransitionRecordWithCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  unsigned int v5; // edi
  __int64 v10; // rsi
  char *v11; // rbx
  LARGE_INTEGER PerformanceCounter; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  if ( (unsigned int)(dword_140F0C4F4 - 1) > 1 )
  {
    return (unsigned int)-1073741101;
  }
  else if ( a1 && a2 )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)&xmmword_140F0E1E8);
    v10 = (unsigned int)(dword_140F0E1E0 + 1);
    if ( (unsigned int)v10 >= 0x40 )
    {
      v5 = -1073741801;
    }
    else
    {
      ++dword_140F0E1E0;
      ObpTraceObjectReferenceIfActive(a1 - 48, 1LL, 1953261124LL);
      ObpIncrPointerCount((volatile signed __int64 *)(a1 - 48));
      ObpTraceObjectReferenceIfActive(a2 - 48, 1LL, 1953261124LL);
      ObpIncrPointerCount((volatile signed __int64 *)(a2 - 48));
      v11 = (char *)&PopStateTransitonBlameStack + 48 * v10;
      *((_QWORD *)v11 + 1) = a1;
      *(_QWORD *)v11 = a2;
      *((_QWORD *)v11 + 3) = a3;
      *((_QWORD *)v11 + 5) = 0LL;
      *((_DWORD *)v11 + 8) = 0;
      if ( (unsigned int)(a4 - 1) <= 1 && a5 )
      {
        *((_QWORD *)v11 + 5) = a5;
        *((_DWORD *)v11 + 8) = a4;
      }
      *((_QWORD *)v11 + 2) = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    PopReleaseRwLock((signed __int64 *)&xmmword_140F0E1E8);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v5;
}
