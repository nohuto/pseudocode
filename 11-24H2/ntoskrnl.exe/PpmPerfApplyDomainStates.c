/*
 * XREFs of PpmPerfApplyDomainStates
 * Callers:
 *     <none>
 * Callees:
 *     KeIsSubsetAffinityEx
 *     PpmPerfApplyDomainState
 */

char PpmPerfApplyDomainStates()
{
  __int64 i; // rbx
  __int64 k; // rbx
  __int64 j; // rbx

  if ( PpmPerfArtificialDomainEnabled )
  {
    for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
    {
      if ( *(_BYTE *)(i + 1213)
        && !(unsigned int)KeIsSubsetAffinityEx((unsigned __int16 *)(i + 24), &PpmPerfNewCoreParkingMask.Count) )
      {
        for ( j = PpmPerfDomainHead; (__int64 *)j != &PpmPerfDomainHead; j = *(_QWORD *)j )
        {
          if ( !(unsigned int)KeIsSubsetAffinityEx((unsigned __int16 *)(j + 24), &PpmPerfNewCoreParkingMask.Count) )
          {
            *(_BYTE *)(j + 1213) = 1;
          }
        }
        break;
      }
    }
  }
  for ( k = PpmPerfDomainHead; (__int64 *)k != &PpmPerfDomainHead; k = *(_QWORD *)k )
  {
    if ( *(_BYTE *)(k + 1213) )
    {
      if ( PpmPerfApplyDomainState(k) )
      {
        *(_BYTE *)(k + 1214) = 1;
      }
      *(_BYTE *)(k + 1213) = 0;
    }
  }
  return 1;
}
