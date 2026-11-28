/*
 * XREFs of VerifyAccessToPortReservationUnderLock @ 0x1400BAEA4
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1400BACB8 (InetAcquirePortFromReservation.c)
 *     InetVerifyAccessToPortReservation @ 0x1400BAE28 (InetVerifyAccessToPortReservation.c)
 * Callees:
 *     FindExclusion @ 0x1400BAED8 (FindExclusion.c)
 *     VerifyAccessToExclusion @ 0x1400BB3C8 (VerifyAccessToExclusion.c)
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
