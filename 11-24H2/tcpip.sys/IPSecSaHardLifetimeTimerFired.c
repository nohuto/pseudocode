/*
 * XREFs of IPSecSaHardLifetimeTimerFired
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSaHardLifetimeLimitHit
 *     IPSecTimerHandlerDeRefSa
 */

__int64 __fastcall IPSecSaHardLifetimeTimerFired(__int64 a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  IPSecSaHardLifetimeLimitHit((__int64)a2);
  return IPSecTimerHandlerDeRefSa(0x800000, 7u, &v3);
}
