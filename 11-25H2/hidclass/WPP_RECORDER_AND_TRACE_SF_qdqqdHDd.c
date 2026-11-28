/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qdqqdHDd @ 0x1800245EC
 * Callers:
 *     HidpWriteReport @ 0x180005500 (HidpWriteReport.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_AND_TRACE_SF_qdqqdHDd(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        ...)
{
  __int64 result; // rax
  int v11; // [rsp+28h] [rbp-99h]
  int v12[4]; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v13; // [rsp+128h] [rbp+67h] BYREF
  va_list va; // [rsp+128h] [rbp+67h]
  __int64 v15; // [rsp+130h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+130h] [rbp+6Fh]
  __int64 v17; // [rsp+138h] [rbp+77h] BYREF
  va_list va2; // [rsp+138h] [rbp+77h]
  __int64 v19; // [rsp+140h] [rbp+7Fh] BYREF
  va_list va3; // [rsp+140h] [rbp+7Fh]
  __int64 v21; // [rsp+148h] [rbp+87h] BYREF
  va_list va4; // [rsp+148h] [rbp+87h]
  __int64 v23; // [rsp+150h] [rbp+8Fh] BYREF
  va_list va5; // [rsp+150h] [rbp+8Fh]
  va_list va6; // [rsp+158h] [rbp+97h] BYREF

  va_start(va6, a8);
  va_start(va5, a8);
  va_start(va4, a8);
  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v19 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v21 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v23 = va_arg(va6, _QWORD);
  v12[0] = -1073741811;
  if ( a2 )
    result = ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, int *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
               95LL,
               (__int64 *)va,
               8LL,
               (__int64 *)va1,
               4LL,
               (__int64 *)va2,
               8LL,
               (__int64 *)va3,
               8LL,
               (__int64 *)va4,
               4LL,
               (__int64 *)va5,
               2LL,
               va6,
               4LL,
               v12,
               4LL,
               0LL);
  if ( a3 )
  {
    LOWORD(v11) = 95;
    return WppAutoLogTrace(
             a4,
             3LL,
             8LL,
             &WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
             v11,
             (__int64 *)va,
             8LL,
             (__int64 *)va1,
             4LL,
             (__int64 *)va2,
             8LL,
             (__int64 *)va3);
  }
  return result;
}
