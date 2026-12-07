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
    if ( byte_140F0C0A5 )
    {
      if ( byte_140F0C0A4 )
      {
        PopFanEndCsFanPeriod();
      }
      qword_140F0C0B8 = 0LL;
      byte_140F0C0A5 = 0;
    }
  }
  else if ( !byte_140F0C0A5 )
  {
    byte_140F0C0A5 = 1;
    qword_140F0C0B8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  return PopReleaseRwLock(&PopFanLock);
}
