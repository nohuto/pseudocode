/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_sdq
 * Callers:
 *     NtUserSetWindowCompositionAttribute
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_sdq(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        ...)
{
  NTSTATUS result; // eax
  __int64 v12; // [rsp+B8h] [rbp+50h] BYREF
  va_list va; // [rsp+B8h] [rbp+50h]
  va_list va1; // [rsp+C0h] [rbp+58h] BYREF

  va_start(va1, a9);
  va_start(va, a9);
  v12 = va_arg(va1, _QWORD);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
               28LL,
               "NtUserSetWindowCompositionAttribute",
               36LL,
               (__int64 *)va,
               4LL,
               va1,
               8LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             a4,
             3u,
             1u,
             (LPGUID)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
             0x1Cu,
             "NtUserSetWindowCompositionAttribute",
             36LL,
             va,
             4LL,
             va1,
             8LL,
             0LL);
  }
  return result;
}
