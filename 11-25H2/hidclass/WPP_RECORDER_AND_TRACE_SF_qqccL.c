/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqccL @ 0x180013BFC
 * Callers:
 *     HidpFdoPower @ 0x1800135CC (HidpFdoPower.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

_UNKNOWN **WPP_RECORDER_AND_TRACE_SF_qqccL(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8,
        ...)
{
  _UNKNOWN **result; // rax
  int v11; // [rsp+20h] [rbp-78h]
  _BYTE v12[16]; // [rsp+80h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF
  __int64 v14; // [rsp+E0h] [rbp+48h] BYREF
  va_list va; // [rsp+E0h] [rbp+48h]
  __int64 v16; // [rsp+E8h] [rbp+50h] BYREF
  va_list va1; // [rsp+E8h] [rbp+50h]
  __int64 v18; // [rsp+F0h] [rbp+58h]
  __int64 v19; // [rsp+F8h] [rbp+60h] BYREF
  va_list va2; // [rsp+F8h] [rbp+60h]
  va_list va3; // [rsp+100h] [rbp+68h] BYREF

  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v18 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v19 = va_arg(va3, _QWORD);
  result = &retaddr;
  v12[0] = 22;
  if ( a2 )
    result = (_UNKNOWN **)((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, _BYTE *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                            a1,
                            43LL,
                            &WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
                            a7,
                            (__int64 *)va,
                            8LL,
                            (__int64 *)va1,
                            8LL,
                            v12,
                            1LL,
                            (__int64 *)va2,
                            1LL,
                            va3,
                            4LL,
                            0LL);
  if ( a3 )
  {
    LOWORD(v11) = a7;
    return (_UNKNOWN **)WppAutoLogTrace(
                          a4,
                          4LL,
                          9LL,
                          &WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
                          v11,
                          (__int64 *)va,
                          8LL,
                          (__int64 *)va1,
                          8LL,
                          v12,
                          1LL,
                          (__int64 *)va2);
  }
  return result;
}
