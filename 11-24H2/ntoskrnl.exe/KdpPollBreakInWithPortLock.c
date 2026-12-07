/*
 * XREFs of KdpPollBreakInWithPortLock
 * Callers:
 *     KdpPrintString
 * Callees:
 *     <none>
 */

bool KdpPollBreakInWithPortLock()
{
  char v0; // bl

  v0 = 0;
  if ( (_BYTE)KdDebuggerEnabled )
  {
    if ( byte_140F47984 )
    {
      v0 = 1;
      byte_140F47984 = 0;
    }
    else
    {
      return (unsigned int)KdReceivePacket(8LL, 0LL, 0LL, 0LL, 0LL) == 0;
    }
  }
  return v0;
}
