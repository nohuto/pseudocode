/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqDqqqDqqDqqqD
 * Callers:
 *     ?xxxSkipSysMsgEx@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@H@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_qqDqqqDqqDqqqD(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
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
        char a22)
{
  _UNKNOWN **v22; // rax
  _UNKNOWN *retaddr; // [rsp+130h] [rbp-68h] BYREF

  v22 = &retaddr;
  if ( a2 )
  {
    LODWORD(v22) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids,
                     26LL,
                     &a9,
                     8LL,
                     &a10,
                     8LL,
                     &a11,
                     4LL,
                     &a12,
                     8LL,
                     &a13,
                     8LL,
                     &a14,
                     8LL,
                     &a15,
                     4LL,
                     &a16,
                     8LL,
                     &a17,
                     8LL,
                     &a18,
                     4LL,
                     &a19,
                     8LL,
                     &a20,
                     8LL,
                     &a21,
                     8LL,
                     &a22,
                     4LL,
                     0LL);
  }
  if ( a3 )
  {
    LODWORD(v22) = WppAutoLogTrace(
                     a4,
                     4u,
                     0x12u,
                     (LPGUID)&WPP_a5e6f11b8b40370e319b448feee18df6_Traceguids,
                     0x1Au,
                     &a9,
                     8LL,
                     &a10,
                     8LL,
                     &a11,
                     4LL,
                     &a12,
                     8LL,
                     &a13,
                     8LL,
                     &a14,
                     8LL,
                     &a15,
                     4LL,
                     &a16,
                     8LL,
                     &a17,
                     8LL,
                     &a18,
                     4LL,
                     &a19,
                     8LL,
                     &a20,
                     8LL,
                     &a21,
                     8LL,
                     &a22,
                     4LL,
                     0LL);
  }
  return (int)v22;
}
