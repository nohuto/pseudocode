/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qddddddds
 * Callers:
 *     ?xxxProcessPreemptiveDpiChange@@YAXPEAUtagWND@@PEAUtagCVR@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_qddddddds(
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
        const char *a17)
{
  _UNKNOWN **v17; // rax
  const char *v18; // rdi
  __int64 v19; // rbx
  __int64 v23; // rcx
  __int64 v24; // rcx
  const char *v25; // rax
  __int64 v26; // rbx
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+1Fh] BYREF

  v17 = &retaddr;
  v18 = a17;
  v19 = -1LL;
  if ( a2 )
  {
    if ( a17 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a17[v23] );
      v24 = v23 + 1;
    }
    else
    {
      v24 = 5LL;
    }
    v25 = a17;
    if ( !a17 )
    {
      v25 = "NULL";
    }
    LODWORD(v17) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
                     13LL,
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
                     v25,
                     v24,
                     0LL);
  }
  if ( a3 )
  {
    if ( v18 )
    {
      do
      {
        ++v19;
      }
      while ( v18[v19] );
      v26 = v19 + 1;
    }
    else
    {
      v26 = 5LL;
    }
    if ( !v18 )
    {
      v18 = "NULL";
    }
    LODWORD(v17) = WppAutoLogTrace(
                     a4,
                     4u,
                     4u,
                     (LPGUID)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
                     0xDu,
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
                     v18,
                     v26,
                     0LL);
  }
  return (int)v17;
}
