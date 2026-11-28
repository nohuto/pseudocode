/*
 * XREFs of WPP_SF_dqI @ 0x14018A624
 * Callers:
 *     IPSecInitializePacketBatchQueue @ 0x1401899CC (IPSecInitializePacketBatchQueue.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_dqI(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
}
