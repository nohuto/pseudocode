/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqD
 * Callers:
 *     PowerSettingCallback
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_qqD(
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
  _DWORD v11[14]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v12; // [rsp+E0h] [rbp+48h] BYREF
  va_list va; // [rsp+E0h] [rbp+48h]
  va_list va1; // [rsp+E8h] [rbp+50h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v12 = va_arg(va1, _QWORD);
  v11[0] = -1073741811;
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, char *, __int64, _DWORD *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids,
               13LL,
               (__int64 *)va,
               8LL,
               va1,
               8LL,
               v11,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             a4,
             0,
             1u,
             (LPGUID)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids,
             0xDu,
             va,
             8LL,
             va1,
             8LL,
             v11,
             4LL,
             0LL);
  }
  return result;
}
