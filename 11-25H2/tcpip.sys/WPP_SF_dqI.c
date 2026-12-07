/*
 * XREFs of WPP_SF_dqI
 * Callers:
 *     IPSecInitializePacketBatchQueue
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_dqI(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
}
