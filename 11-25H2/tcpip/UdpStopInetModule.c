/*
 * XREFs of UdpStopInetModule @ 0x140157550
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x140140328 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1401B467C (InetDeleteCompartmentSet.c)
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
