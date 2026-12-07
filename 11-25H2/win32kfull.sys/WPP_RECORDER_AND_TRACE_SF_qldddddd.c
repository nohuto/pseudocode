/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qldddddd
 * Callers:
 *     ?CalcTrackDragRect@@YAXPEAUtagSBTRACK@@@Z
 *     ?InvertScrollHilite@@YAXPEAUtagWND@@PEAUtagSBTRACK@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_qldddddd(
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
  __int64 v11; // [rsp+108h] [rbp+57h] BYREF
  va_list va; // [rsp+108h] [rbp+57h]
  __int64 v13; // [rsp+110h] [rbp+5Fh] BYREF
  va_list va1; // [rsp+110h] [rbp+5Fh]
  __int64 v15; // [rsp+118h] [rbp+67h] BYREF
  va_list va2; // [rsp+118h] [rbp+67h]
  __int64 v17; // [rsp+120h] [rbp+6Fh] BYREF
  va_list va3; // [rsp+120h] [rbp+6Fh]
  __int64 v19; // [rsp+128h] [rbp+77h] BYREF
  va_list va4; // [rsp+128h] [rbp+77h]
  __int64 v21; // [rsp+130h] [rbp+7Fh] BYREF
  va_list va5; // [rsp+130h] [rbp+7Fh]
  __int64 v23; // [rsp+138h] [rbp+87h] BYREF
  va_list va6; // [rsp+138h] [rbp+87h]
  va_list va7; // [rsp+140h] [rbp+8Fh] BYREF

  va_start(va7, a8);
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
  va_copy(va7, va6);
  v23 = va_arg(va7, _QWORD);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
               MessageNumber,
               (__int64 *)va,
               8LL,
               (__int64 *)va1,
               4LL,
               (__int64 *)va2,
               4LL,
               (__int64 *)va3,
               4LL,
               (__int64 *)va4,
               4LL,
               (__int64 *)va5,
               4LL,
               (__int64 *)va6,
               4LL,
               va7,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(
             a4,
             4u,
             9u,
             (LPGUID)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
             MessageNumber,
             va,
             8LL,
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
             va6,
             4LL,
             va7,
             4LL,
             0LL);
  }
  return result;
}
