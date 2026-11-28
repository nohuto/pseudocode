/*
 * XREFs of TcpStopInetModule @ 0x14014E170
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x140140328 (InetDereferenceTransport.c)
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
 *     InetDeleteCompartmentSet @ 0x1401B467C (InetDeleteCompartmentSet.c)
 */

void TcpStopInetModule()
{
  RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
  ExFreePoolWithTag(TcpWakePortPool, 0);
  InetDeleteCompartmentSet(TcpCompartmentSet);
  InetDereferenceTransport(&TcpInetTransport);
  if ( TcpFailureTraceRingBuffer )
    ExFreePoolWithTag(TcpFailureTraceRingBuffer, 0);
  if ( SendTrackerTransmitLookaside )
    PplDestroyLookasideList((char *)SendTrackerTransmitLookaside, 0x78546354u);
  TcpStartedModules &= ~1uLL;
}
