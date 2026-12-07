/*
 * XREFs of WPP_SF_qdd
 * Callers:
 *     RaidpAdapterTimerDpcRoutine
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_qdd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids);
}
