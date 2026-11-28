/*
 * XREFs of WPP_SF_qqdP @ 0x1401B17C0
 * Callers:
 *     FseWskReceiveIrpCompletionRoutine @ 0x1401B1570 (FseWskReceiveIrpCompletionRoutine.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_qqdP(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_088921ce39d93cff3233e9e0998f669e_Traceguids);
}
