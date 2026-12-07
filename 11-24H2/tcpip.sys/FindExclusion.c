/*
 * XREFs of FindExclusion
 * Callers:
 *     AcquirePortReservationWithFlags
 *     InetAcquirePortFromReservation
 *     InetQueryPortReservation
 *     InetVerifyExclusionFlags
 *     VerifyAccessToPortReservationUnderLock
 * Callees:
 *     <none>
 */

__int64 *__fastcall FindExclusion(__int64 *a1, int a2)
{
  while ( a1 )
  {
    if ( a2 == *((_DWORD *)a1 + 3) )
    {
      return a1;
    }
    a1 = (__int64 *)*a1;
  }
  return 0LL;
}
