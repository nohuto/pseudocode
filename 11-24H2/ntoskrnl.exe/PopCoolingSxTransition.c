/*
 * XREFs of PopCoolingSxTransition
 * Callers:
 *     PopThermalSxEntry
 *     PopThermalSxExit
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PopThermalUpdateActiveTimeTracking
 *     PopThermalUpdatePassiveTimeTracking
 *     PopTraceThermalRequestActiveActivity
 *     PopTraceThermalRequestPassiveHistogram
 */

__int64 __fastcall PopCoolingSxTransition(char a1)
{
  __int64 i; // rdi
  __int64 v3; // rdx
  __int64 j; // rbx

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopCoolingExtensionLock);
  for ( i = PopCoolingExtensionList; (__int64 *)i != &PopCoolingExtensionList; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i + 80) )
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)(i + 32));
      for ( j = *(_QWORD *)(i + 16); j != i + 16; j = *(_QWORD *)j )
      {
        if ( *(_BYTE *)(j + 18) )
        {
          if ( a1 )
          {
            if ( *(_QWORD *)(i + 152) )
            {
              PopThermalUpdatePassiveTimeTracking(j + 40, *(_BYTE *)(j + 16));
              PopTraceThermalRequestPassiveHistogram(j);
            }
            if ( *(_QWORD *)(i + 144) )
            {
              LOBYTE(v3) = *(_BYTE *)(j + 17) == 0;
              PopThermalUpdateActiveTimeTracking(j + 40, v3);
              PopTraceThermalRequestActiveActivity(j);
            }
            *(_BYTE *)(j + 40) = 1;
          }
          else
          {
            *(_QWORD *)(j + 48) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            *(_QWORD *)(j + 56) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            *(_BYTE *)(j + 40) = 0;
          }
        }
      }
      PopReleaseRwLock((UNICODE_STRING *)(i + 32));
    }
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopCoolingExtensionLock);
}
