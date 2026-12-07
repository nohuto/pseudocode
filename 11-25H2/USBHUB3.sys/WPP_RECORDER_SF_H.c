/*
 * XREFs of WPP_RECORDER_SF_H
 * Callers:
 *     HUBMISC_GenerateControllerSuffix
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_H(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids,
      129LL,
      va,
      2LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, 2u, 5u, &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids, 0x81u, va, 2LL, 0LL);
}
