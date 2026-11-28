/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qdLLiiIIIIIIIII @ 0x180011EA4
 * Callers:
 *     HidpDistributeInterruptReport @ 0x180011260 (HidpDistributeInterruptReport.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

_UNKNOWN **__fastcall WPP_RECORDER_AND_TRACE_SF_qdLLiiIIIIIIIII(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        unsigned __int8 a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23)
{
  _UNKNOWN **result; // rax
  int v26; // [rsp+28h] [rbp-180h]
  _UNKNOWN *retaddr; // [rsp+140h] [rbp-68h] BYREF

  result = &retaddr;
  if ( a2 )
    result = (_UNKNOWN **)((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                            a1,
                            43LL,
                            &WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
                            a7,
                            &a9,
                            8LL,
                            &a10,
                            4LL,
                            &a11,
                            4LL,
                            &a12,
                            4LL,
                            &a13,
                            8LL,
                            &a14,
                            8LL,
                            &a15,
                            8LL,
                            &a16,
                            8LL,
                            &a17,
                            8LL,
                            &a18,
                            8LL,
                            &a19,
                            8LL,
                            &a20,
                            8LL,
                            &a21,
                            8LL,
                            &a22,
                            8LL,
                            &a23,
                            8LL,
                            0LL);
  if ( a3 )
  {
    LOWORD(v26) = a7;
    return (_UNKNOWN **)WppAutoLogTrace(
                          a4,
                          a5,
                          5LL,
                          &WPP_f72e70bcc4f5351e70de720bbf88be1c_Traceguids,
                          v26,
                          &a9,
                          8LL,
                          &a10,
                          4LL,
                          &a11,
                          4LL,
                          &a12);
  }
  return result;
}
