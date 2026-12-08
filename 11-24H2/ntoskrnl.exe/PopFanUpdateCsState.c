/*
 * XREFs of PopFanUpdateCsState
 * Callers:
 *     PopConnectedStandbySettingCallback
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopFanEndCsFanPeriod
 *     PopReleaseRwLock
 */

__int64 __fastcall PopFanUpdateCsState(char a1)
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopFanLock);
  if ( a1 )
  {
    if ( byte_140F0C265 )
    {
      if ( byte_140F0C264 )
      {
        PopFanEndCsFanPeriod();
      }
      qword_140F0C278 = 0LL;
      byte_140F0C265 = 0;
    }
  }
  else if ( !byte_140F0C265 )
  {
    byte_140F0C265 = 1;
    qword_140F0C278 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopFanLock);
}
