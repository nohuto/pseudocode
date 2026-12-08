/*
 * XREFs of InetVerifyAccessToPortReservation
 * Callers:
 *     TcpPortReservationWorkQueueRoutine
 *     UdpPortReservationWorkQueueRoutine
 * Callees:
 *     VerifyAccessToPortReservationUnderLock
 */

__int64 __fastcall InetVerifyAccessToPortReservation(PERESOURCE Resource, int a2)
{
  unsigned int v4; // ebx

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  v4 = VerifyAccessToPortReservationUnderLock((__int64)Resource, a2);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return v4;
}
