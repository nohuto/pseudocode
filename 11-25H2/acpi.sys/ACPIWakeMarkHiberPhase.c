/*
 * XREFs of ACPIWakeMarkHiberPhase
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void ACPIWakeMarkHiberPhase()
{
  if ( GpeTable )
  {
    PoSetHiberRange(0LL, 0x10000u, GpeTable, (unsigned int)GpeTableSize, 'ipcA');
  }
}
