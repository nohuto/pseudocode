/*
 * XREFs of PopGetPowerSettingValue
 * Callers:
 *     PopBatteryUpdateAlarms
 *     PopCaptureSleepStudyStatistics
 *     PopEsInStandbyEvaluate
 *     PopScanIdleList
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     memmove
 *     PopFindPowerSettingConfiguration
 */

__int64 __fastcall PopGetPowerSettingValue(
        _QWORD *a1,
        __int64 a2,
        signed int a3,
        void *a4,
        unsigned int a5,
        unsigned int *a6)
{
  PVOID *PowerSettingConfiguration; // rax
  unsigned int v10; // ebx
  _DWORD *v11; // rdx
  unsigned int v12; // edx

  ExAcquireFastMutex(&PopSettingLock);
  if ( (unsigned int)a3 > 1 )
  {
    a3 = dword_140F0D06C;
  }
  PowerSettingConfiguration = PopFindPowerSettingConfiguration(a1, -1);
  v10 = 0;
  if ( PowerSettingConfiguration && (v11 = PowerSettingConfiguration[a3 + 8]) != 0LL )
  {
    v12 = v11[1];
    *a6 = v12;
    if ( a5 < v12 )
    {
      v10 = -1073741306;
    }
    else
    {
      memmove(a4, (char *)PowerSettingConfiguration[a3 + 8] + 12, v12);
    }
  }
  else
  {
    v10 = -1073741811;
  }
  KeReleaseGuardedMutex(&PopSettingLock);
  return v10;
}
