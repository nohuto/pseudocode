/*
 * XREFs of PopFanUpdateRunningState
 * Callers:
 *     PopFanWorker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopFanEndCsFanPeriod
 *     PopReleaseRwLock
 */

__int64 __fastcall PopFanUpdateRunningState(char a1)
{
  int v2; // eax

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopFanLock);
  if ( a1 )
  {
    v2 = PopFanTracking + 1;
  }
  else
  {
    v2 = PopFanTracking - 1;
  }
  PopFanTracking = v2;
  if ( v2 )
  {
    if ( !byte_140F0C264 )
    {
      byte_140F0C264 = 1;
      qword_140F0C270 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
  }
  else if ( byte_140F0C264 )
  {
    if ( byte_140F0C265 )
    {
      PopFanEndCsFanPeriod();
    }
    qword_140F0C270 = 0LL;
    byte_140F0C264 = 0;
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopFanLock);
}
