/*
 * XREFs of InetStopPortPoolModule @ 0x140147E00
 * Callers:
 *     <none>
 * Callees:
 *     PtClientUninitialize @ 0x1401ADDC0 (PtClientUninitialize.c)
 */

__int64 InetStopPortPoolModule()
{
  __int64 result; // rax

  if ( PortTrackerEnabled )
  {
    result = PtClientUninitialize();
    PortTrackerEnabled = 0;
  }
  return result;
}
