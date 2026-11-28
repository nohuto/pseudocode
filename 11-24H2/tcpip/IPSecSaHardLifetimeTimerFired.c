/*
 * XREFs of IPSecSaHardLifetimeTimerFired @ 0x140266660
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSaHardLifetimeLimitHit @ 0x1402665FC (IPSecSaHardLifetimeLimitHit.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1402793F8 (IPSecTimerHandlerDeRefSa.c)
 */

__int64 __fastcall IPSecSaHardLifetimeTimerFired(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  IPSecSaHardLifetimeLimitHit(a2);
  return IPSecTimerHandlerDeRefSa(0x800000LL, 7LL, &v3);
}
