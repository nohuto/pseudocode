/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF__guid_dd
 * Callers:
 *     PropertySetBoolean
 *     PropertySetDbLevel
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF__guid_dd(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        USHORT MessageNumber,
        __int64 a8,
        __int64 a9,
        ...)
{
  NTSTATUS result; // eax
  __int64 v12; // [rsp+D8h] [rbp+50h] BYREF
  va_list va; // [rsp+D8h] [rbp+50h]
  va_list va1; // [rsp+E0h] [rbp+58h] BYREF

  va_start(va1, a9);
  va_start(va, a9);
  v12 = va_arg(va1, _QWORD);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids,
               MessageNumber,
               a9,
               16LL,
               (__int64 *)va,
               4LL,
               va1,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             a4,
             0,
             0xAu,
             (LPGUID)&WPP_b83ba1dee83736acd1729b525419a2d7_Traceguids,
             MessageNumber,
             a9,
             16LL,
             va,
             4LL,
             va1,
             4LL,
             0LL);
  }
  return result;
}
