/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_did
 * Callers:
 *     USBHwGetClockRatio
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_did(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        USHORT MessageNumber,
        __int64 a8,
        ...)
{
  NTSTATUS result; // eax
  __int64 v11; // [rsp+D0h] [rbp+48h] BYREF
  va_list va; // [rsp+D0h] [rbp+48h]
  __int64 v13; // [rsp+D8h] [rbp+50h] BYREF
  va_list va1; // [rsp+D8h] [rbp+50h]
  va_list va2; // [rsp+E0h] [rbp+58h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_68bc925086c8316417fde9e8de5eb485_Traceguids,
               MessageNumber,
               (__int64 *)va,
               4LL,
               (__int64 *)va1,
               8LL,
               va2,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             a4,
             0,
             3u,
             (LPGUID)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids,
             MessageNumber,
             va,
             4LL,
             va1,
             8LL,
             va2,
             4LL,
             0LL);
  }
  return result;
}
