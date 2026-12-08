/*
 * XREFs of PopEsPowerSettingBatteryThresholdCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopEsWorkItemSchedule
 *     PopReleaseRwLock
 */

__int64 __fastcall PopEsPowerSettingBatteryThresholdCallback(__int64 a1, int *a2, int a3)
{
  unsigned int v4; // ebx

  v4 = -1073741811;
  if ( a2 && a3 == 4 )
  {
    v4 = 0;
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopEsLock);
    dword_140F0D0B0 = *a2;
    if ( (unsigned int)dword_140F0D0B0 > 0x64 )
    {
      dword_140F0D0B0 = 100;
    }
    PopReleaseRwLock((UNICODE_STRING *)&PopEsLock);
    PopEsWorkItemSchedule(2);
  }
  return v4;
}
