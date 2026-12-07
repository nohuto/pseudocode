/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_LHHLLLL
 * Callers:
 *     xxxRetrievePointerInputMessage
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_LHHLLLL(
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
  __int64 v11; // [rsp+108h] [rbp+67h] BYREF
  va_list va; // [rsp+108h] [rbp+67h]
  __int64 v13; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+110h] [rbp+6Fh]
  __int64 v15; // [rsp+118h] [rbp+77h] BYREF
  va_list va2; // [rsp+118h] [rbp+77h]
  __int64 v17; // [rsp+120h] [rbp+7Fh] BYREF
  va_list va3; // [rsp+120h] [rbp+7Fh]
  __int64 v19; // [rsp+128h] [rbp+87h] BYREF
  va_list va4; // [rsp+128h] [rbp+87h]
  __int64 v21; // [rsp+130h] [rbp+8Fh] BYREF
  va_list va5; // [rsp+130h] [rbp+8Fh]
  va_list va6; // [rsp+138h] [rbp+97h] BYREF

  va_start(va6, a8);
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
  va_copy(va6, va5);
  v21 = va_arg(va6, _QWORD);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_0d9e21e07fe732758cfd3f01a2f65b5a_Traceguids,
               22LL,
               (__int64 *)va,
               4LL,
               (__int64 *)va1,
               2LL,
               (__int64 *)va2,
               2LL,
               (__int64 *)va3,
               4LL,
               (__int64 *)va4,
               4LL,
               (__int64 *)va5,
               4LL,
               va6,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             a4,
             5u,
             0xAu,
             (LPGUID)&WPP_0d9e21e07fe732758cfd3f01a2f65b5a_Traceguids,
             0x16u,
             va,
             4LL,
             va1,
             2LL,
             va2,
             2LL,
             va3,
             4LL,
             va4,
             4LL,
             va5,
             4LL,
             va6,
             4LL,
             0LL);
  }
  return result;
}
