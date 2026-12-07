/*
 * XREFs of WPP_RECORDER_SF_ll
 * Callers:
 *     HUBHSM_LoggingLastOpcode
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_ll(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  __int64 v7; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v7 = va_arg(va1, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 4) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_07c66d653d4d3f7a1d0ddd69f9a5c239_Traceguids,
      63LL,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           3u,
           &WPP_07c66d653d4d3f7a1d0ddd69f9a5c239_Traceguids,
           0x3Fu,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
