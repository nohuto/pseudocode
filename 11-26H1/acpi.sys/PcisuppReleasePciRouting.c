/*
 * XREFs of PcisuppReleasePciRouting
 * Callers:
 *     PcisuppAcquirePciInterfaces
 *     PcisuppReleasePciInterfaces
 * Callees:
 *     <none>
 */

void PcisuppReleasePciRouting()
{
  if ( InterruptRouting )
  {
    ExFreePoolWithTag(InterruptRouting, 0);
    InterruptRouting = 0LL;
  }
}
