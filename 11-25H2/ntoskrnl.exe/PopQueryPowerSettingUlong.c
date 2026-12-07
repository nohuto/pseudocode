/*
 * XREFs of PopQueryPowerSettingUlong
 * Callers:
 *     PopCheckPowerSourceAfterRtcWakeTimerWorker
 *     PopDeferDoze
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     PopFindPowerSettingConfiguration
 */

char __fastcall PopQueryPowerSettingUlong(_QWORD *a1, _DWORD *a2, _DWORD *a3)
{
  char v6; // di
  PVOID *PowerSettingConfiguration; // rax
  PVOID *v8; // r9
  _DWORD *v9; // rax
  _DWORD *v10; // rax

  v6 = 0;
  ExAcquireFastMutex(&PopSettingLock);
  PowerSettingConfiguration = PopFindPowerSettingConfiguration(a1, -1);
  v8 = PowerSettingConfiguration;
  if ( PowerSettingConfiguration )
  {
    v9 = PowerSettingConfiguration[8];
    if ( v9 )
    {
      if ( v9[1] >= 4u )
      {
        *a2 = v9[3];
        v10 = v8[9];
        if ( v10 )
        {
          if ( v10[1] >= 4u )
          {
            v6 = 1;
            *a3 = v10[3];
          }
        }
      }
    }
  }
  KeReleaseGuardedMutex(&PopSettingLock);
  return v6;
}
