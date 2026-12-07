/*
 * XREFs of PopThermalUpdateActiveTimeTracking
 * Callers:
 *     PopCoolingSxTransition
 *     PopCoolingTelemetryWorker
 *     PopDeactiveThermalRequest
 *     PopOrphanCoolingExtension
 *     PopThermalSxEntry
 *     PopThermalTelemetryWorker
 *     PopThermalWorker
 *     PopThermalZoneRemove
 *     PoSetThermalActiveCooling
 * Callees:
 *     <none>
 */

__int64 __fastcall PopThermalUpdateActiveTimeTracking(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  if ( !*(_BYTE *)a1 )
  {
    a2 = (unsigned __int8)a2;
    v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 16);
    while ( 1 )
    {
      result = *(unsigned __int8 *)(a1 + 1);
      if ( (unsigned int)a2 >= (unsigned int)result )
      {
        break;
      }
      *(_QWORD *)(a1 + 8 * a2 + 360) += v2;
      a2 = (unsigned int)(a2 + 1);
    }
    *(_QWORD *)(a1 + 520) += v2;
    *(_QWORD *)(a1 + 16) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  return result;
}
