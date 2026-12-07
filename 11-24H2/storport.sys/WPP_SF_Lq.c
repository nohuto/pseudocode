/*
 * XREFs of WPP_SF_Lq
 * Callers:
 *     RaidUnlockContiguousPhysicalPagesList
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_Lq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_e11b3835446e3143f2012cebbc3e387f_Traceguids);
}
