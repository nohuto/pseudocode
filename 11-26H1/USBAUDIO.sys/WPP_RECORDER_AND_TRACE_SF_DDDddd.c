/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_DDDddd
 * Callers:
 *     USBType1AsyncEndpointPollCallback
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_DDDddd(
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
  __int64 v11; // [rsp+108h] [rbp+77h] BYREF
  va_list va; // [rsp+108h] [rbp+77h]
  __int64 v13; // [rsp+110h] [rbp+7Fh] BYREF
  va_list va1; // [rsp+110h] [rbp+7Fh]
  __int64 v15; // [rsp+118h] [rbp+87h] BYREF
  va_list va2; // [rsp+118h] [rbp+87h]
  __int64 v17; // [rsp+120h] [rbp+8Fh] BYREF
  va_list va3; // [rsp+120h] [rbp+8Fh]
  __int64 v19; // [rsp+128h] [rbp+97h] BYREF
  va_list va4; // [rsp+128h] [rbp+97h]
  va_list va5; // [rsp+130h] [rbp+9Fh] BYREF

  va_start(va5, a8);
  va_start(va4, a8);
  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v15 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v17 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v19 = va_arg(va5, _QWORD);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_d50b514fff9f3ec30a4931eddddb714b_Traceguids,
               13LL,
               (__int64 *)va,
               4LL,
               (__int64 *)va1,
               4LL,
               (__int64 *)va2,
               4LL,
               (__int64 *)va3,
               4LL,
               (__int64 *)va4,
               4LL,
               va5,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             a4,
             0,
             3u,
             (LPGUID)&WPP_d50b514fff9f3ec30a4931eddddb714b_Traceguids,
             0xDu,
             va,
             4LL,
             va1,
             4LL,
             va2,
             4LL,
             va3,
             4LL,
             va4,
             4LL,
             va5,
             4LL,
             0LL);
  }
  return result;
}
