/*
 * XREFs of PpmHeteroGetHgsPlusParkingEnablementStatus
 * Callers:
 *     PopInitializeHeteroProcessors
 * Callees:
 *     <none>
 */

bool PpmHeteroGetHgsPlusParkingEnablementStatus()
{
  char v0; // cl

  v0 = 0;
  if ( PopHeteroSystem == 5 )
  {
    return PpmHeteroHgsThreadEnabled != 0;
  }
  return v0;
}
