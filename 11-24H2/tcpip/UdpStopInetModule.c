/*
 * XREFs of UdpStopInetModule @ 0x140157770
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x140140198 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1401B495C (InetDeleteCompartmentSet.c)
 */

__int64 UdpStopInetModule()
{
  __int64 result; // rax

  ExFreePoolWithTag(UdpWakePortPool, 0);
  InetDeleteCompartmentSet(UdpCompartmentSet);
  result = InetDereferenceTransport(&UdpInetTransport);
  UdpStartedModules &= ~1uLL;
  return result;
}
