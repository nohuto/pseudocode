/*
 * XREFs of InetReleasePortReservation @ 0x1400BAEF8
 * Callers:
 *     UdpPortReservationWorkQueueRoutine @ 0x1400BA7E0 (UdpPortReservationWorkQueueRoutine.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1400BAA00 (TcpPortReservationWorkQueueRoutine.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x140147760 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x140147C70 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     PtClientReleasePortRange @ 0x140083430 (PtClientReleasePortRange.c)
 *     DeleteExclusionByToken @ 0x1400BB5EC (DeleteExclusionByToken.c)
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
