/*
 * XREFs of FindExclusion @ 0x1400BAED8
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1400BACB8 (InetAcquirePortFromReservation.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1400BAEA4 (VerifyAccessToPortReservationUnderLock.c)
 *     AcquirePortReservationWithFlags @ 0x1400BAF94 (AcquirePortReservationWithFlags.c)
 *     InetQueryPortReservation @ 0x140147688 (InetQueryPortReservation.c)
 *     InetVerifyExclusionFlags @ 0x140147F3C (InetVerifyExclusionFlags.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall FindExclusion(__int64 *a1, int a2)
{
  while ( a1 )
  {
    if ( a2 == *((_DWORD *)a1 + 3) )
      return a1;
    a1 = (__int64 *)*a1;
  }
  return 0LL;
}
