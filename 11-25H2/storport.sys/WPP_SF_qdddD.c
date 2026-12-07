/*
 * XREFs of WPP_SF_qdddD
 * Callers:
 *     RaidBusEnumeratorIssueSynchronousRequest
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_qdddD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_94aec7fc3a74390538bae9737fdc3e71_Traceguids);
}
