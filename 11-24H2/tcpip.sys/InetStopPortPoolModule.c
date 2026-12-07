/*
 * XREFs of InetStopPortPoolModule
 * Callers:
 *     <none>
 * Callees:
 *     PtClientUninitialize
 */

void InetStopPortPoolModule()
{
  if ( PortTrackerEnabled )
  {
    PtClientUninitialize();
    PortTrackerEnabled = 0;
  }
}
