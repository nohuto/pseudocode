/*
 * XREFs of WPP_SF_qqdP
 * Callers:
 *     FseWskReceiveIrpCompletionRoutine
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_qqdP(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_62add70d9e4936c16dce6a7cff110820_Traceguids);
}
