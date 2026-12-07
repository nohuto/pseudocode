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
  PBOOLEAN i; // rbx
  PBOOLEAN k; // rbx
  PBOOLEAN j; // rbx

  if ( PpmPerfArtificialDomainEnabled )
  {
    for ( i = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
          i != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4);
          i = *(PBOOLEAN *)i )
    {
      if ( i[1213] && !(unsigned int)KeIsSubsetAffinityEx((unsigned __int16 *)i + 12, &PpmPerfNewCoreParkingMask.Count) )
      {
        for ( j = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
              j != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4);
              j = *(PBOOLEAN *)j )
        {
          if ( !(unsigned int)KeIsSubsetAffinityEx((unsigned __int16 *)j + 12, &PpmPerfNewCoreParkingMask.Count) )
          {
            j[1213] = 1;
          }
        }
        break;
      }
    }
  }
  for ( k = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
        k != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4);
        k = *(PBOOLEAN *)k )
  {
    if ( k[1213] )
    {
      if ( PpmPerfApplyDomainState((__int64)k) )
      {
        k[1214] = 1;
      }
      k[1213] = 0;
    }
  }
  return 1;
}
