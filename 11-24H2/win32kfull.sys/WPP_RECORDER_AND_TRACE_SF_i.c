/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_i
 * Callers:
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_i(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        ...)
{
  NTSTATUS result; // eax
  va_list va; // [rsp+90h] [rbp+48h] BYREF

  va_start(va, a8);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_c988c3f99a353e6ffe2381605806c7a5_Traceguids,
               12LL,
               va,
               8LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(a4, 4u, 0x14u, (LPGUID)&WPP_c988c3f99a353e6ffe2381605806c7a5_Traceguids, 0xCu, va, 8LL, 0LL);
  }
  return result;
}
