/*
 * XREFs of InetReleasePortReservation @ 0x1400BAB38
 * Callers:
 *     UdpPortReservationWorkQueueRoutine @ 0x1400BA420 (UdpPortReservationWorkQueueRoutine.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1400BA640 (TcpPortReservationWorkQueueRoutine.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x1401475D0 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x140147AE0 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     PtClientReleasePortRange @ 0x1400833F0 (PtClientReleasePortRange.c)
 *     DeleteExclusionByToken @ 0x1400BB22C (DeleteExclusionByToken.c)
 */

char __fastcall InetReleasePortReservation(PERESOURCE Resource, __int64 a2, __int64 a3)
{
  char v6; // bl
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  v6 = DeleteExclusionByToken(Resource, a2, a3, &v8);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( PortTrackerEnabled && v6 )
    PtClientReleasePortRange(v8);
  return v6;
}
