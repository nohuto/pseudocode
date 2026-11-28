/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qLLDDDDDDDDDDDLLLLLLL @ 0x18000F848
 * Callers:
 *     HidpWppDumpFdoPowerData @ 0x18000F5AC (HidpWppDumpFdoPowerData.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

_UNKNOWN **__fastcall WPP_RECORDER_AND_TRACE_SF_qLLDDDDDDDDDDDLLLLLLL(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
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
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29)
{
  _UNKNOWN **result; // rax
  int v32; // [rsp+28h] [rbp-1E0h]
  _UNKNOWN *retaddr; // [rsp+190h] [rbp-78h] BYREF

  result = &retaddr;
  if ( a2 )
    result = (_UNKNOWN **)((__int64 (__fastcall *)(__int64, __int64, void *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                            a1,
                            43LL,
                            &WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
                            87LL,
                            &a9,
                            8LL,
                            &a10,
                            4LL,
                            &a11,
                            4LL,
                            &a12,
                            4LL,
                            &a13,
                            4LL,
                            &a14,
                            4LL,
                            &a15,
                            4LL,
                            &a16,
                            4LL,
                            &a17,
                            4LL,
                            &a18,
                            4LL,
                            &a19,
                            4LL,
                            &a20,
                            4LL,
                            &a21,
                            4LL,
                            &a22,
                            4LL,
                            &a23,
                            4LL,
                            &a24,
                            4LL,
                            &a25,
                            4LL,
                            &a26,
                            4LL,
                            &a27,
                            4LL,
                            &a28,
                            4LL,
                            &a29,
                            4LL,
                            0LL);
  if ( a3 )
  {
    LOWORD(v32) = 87;
    return (_UNKNOWN **)WppAutoLogTrace(
                          a4,
                          4LL,
                          9LL,
                          &WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
                          v32,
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
