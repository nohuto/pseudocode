/*
 * XREFs of PopThermalUpdatePassiveTimeTracking
 * Callers:
 *     PopCoolingSxTransition
 *     PopCoolingTelemetryWorker
 *     PopDeactiveThermalRequest
 *     PopOrphanCoolingExtension
 *     PopThermalSxEntry
 *     PopThermalTelemetryWorker
 *     PopThermalWorker
 *     PopThermalZoneRemove
 *     PoSetThermalPassiveCooling
 * Callees:
 *     <none>
 */

__int64 __fastcall PopThermalUpdatePassiveTimeTracking(__int64 a1, unsigned __int8 a2)
{
  int v2; // r9d
  __int64 result; // rax

  if ( !*(_BYTE *)a1 )
  {
    v2 = 21;
    do
    {
      if ( a2 >= PopThermalTrackingThresholds[v2 - 1] )
      {
        break;
      }
      --v2;
    }
    while ( v2 );
    result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8LL * (unsigned int)(v2 - 1) + 24) += result;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  return result;
}
