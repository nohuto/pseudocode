/*
 * XREFs of HvlMarkHiberPhase
 * Callers:
 *     PopMarkComponentsBootPhase
 * Callees:
 *     HvlpMarkHvlPagesForHibernation
 *     HvlpMarkHypervisorPagesForHibernation
 *     PoSetHiberRange
 */

void HvlMarkHiberPhase()
{
  if ( (HvlpFlags & 2) != 0 && !VslVsmEnabled )
  {
    HvlpMarkHypervisorPagesForHibernation();
  }
  if ( Address )
  {
    PoSetHiberRange(0LL, 0x10000u, Address, (unsigned int)(dword_140F8F0D8 << 12), 0);
  }
  if ( HvlHypervisorConnected )
  {
    HvlpMarkHvlPagesForHibernation();
  }
}
