/*
 * XREFs of PopPowerLimitSxTransition
 * Callers:
 *     PopThermalSxEntry
 *     PopThermalSxExit
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PopTracePowerLimitHistogram
 *     PopUpdatePowerLimitTimeTracking
 */

__int64 __fastcall PopPowerLimitSxTransition(char a1)
{
  __int64 i; // rdi
  __int64 j; // rbx
  unsigned int k; // esi
  unsigned int m; // edx
  __int64 v6; // rax

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerLimitExtensionLock);
  for ( i = PopPowerLimitExtensionList; (__int64 *)i != &PopPowerLimitExtensionList; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i + 48) )
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)(i + 32));
      for ( j = *(_QWORD *)(i + 16); j != i + 16; j = *(_QWORD *)j )
      {
        if ( *(_BYTE *)(j + 16) )
        {
          if ( a1 )
          {
            for ( k = 0; k < *(_DWORD *)(j + 32); ++k )
            {
              PopUpdatePowerLimitTimeTracking(j, k);
            }
            PopTracePowerLimitHistogram(j);
            *(_BYTE *)(j + 48) = 0;
          }
          else
          {
            for ( m = 0;
                  m < *(_DWORD *)(j + 32);
                  *(_QWORD *)(104 * v6 + *(_QWORD *)(j + 56)) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
            {
              v6 = m++;
            }
            *(_BYTE *)(j + 48) = 1;
          }
        }
      }
      PopReleaseRwLock((UNICODE_STRING *)(i + 32));
    }
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopPowerLimitExtensionLock);
}
