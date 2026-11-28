/*
 * XREFs of VerifyAccessToPortReservationUnderLock @ 0x1400BAAE4
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1400BA8F8 (InetAcquirePortFromReservation.c)
 *     InetVerifyAccessToPortReservation @ 0x1400BAA68 (InetVerifyAccessToPortReservation.c)
 * Callees:
 *     FindExclusion @ 0x1400BAB18 (FindExclusion.c)
 *     VerifyAccessToExclusion @ 0x1400BB008 (VerifyAccessToExclusion.c)
 */

__int64 __fastcall VerifyAccessToPortReservationUnderLock(__int64 a1, __int64 a2)
{
  __int64 Exclusion; // rax
  __int64 v3; // r8

  Exclusion = FindExclusion(*(_QWORD *)(a1 + 136), a2);
  if ( Exclusion )
    return VerifyAccessToExclusion(Exclusion, v3);
  else
    return 3221225485LL;
}
