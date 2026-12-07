/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qDll
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_qDll(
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
  _DWORD v11[4]; // [rsp+70h] [rbp-18h] BYREF
  __int64 v12; // [rsp+D0h] [rbp+48h] BYREF
  va_list va; // [rsp+D0h] [rbp+48h]
  __int64 v14; // [rsp+D8h] [rbp+50h]
  __int64 v15; // [rsp+E0h] [rbp+58h] BYREF
  va_list va1; // [rsp+E0h] [rbp+58h]
  va_list va2; // [rsp+E8h] [rbp+60h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v11[0] = 129;
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, _DWORD *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_ca04341ea5263d9b1b0ceb3625e1e8b2_Traceguids,
               10LL,
               (__int64 *)va,
               8LL,
               v11,
               4LL,
               (__int64 *)va1,
               4LL,
               va2,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             a4,
             4u,
             9u,
             (LPGUID)&WPP_ca04341ea5263d9b1b0ceb3625e1e8b2_Traceguids,
             0xAu,
             va,
             8LL,
             v11,
             4LL,
             va1,
             4LL,
             va2,
             4LL,
             0LL);
  }
  return result;
}
