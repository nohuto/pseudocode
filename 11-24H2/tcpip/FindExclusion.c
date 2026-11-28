/*
 * XREFs of FindExclusion @ 0x1400BAB18
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1400BA8F8 (InetAcquirePortFromReservation.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1400BAAE4 (VerifyAccessToPortReservationUnderLock.c)
 *     AcquirePortReservationWithFlags @ 0x1400BABD4 (AcquirePortReservationWithFlags.c)
 *     InetQueryPortReservation @ 0x1401474F8 (InetQueryPortReservation.c)
 *     InetVerifyExclusionFlags @ 0x140147DAC (InetVerifyExclusionFlags.c)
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
