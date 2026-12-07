/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qddds
 * Callers:
 *     xxxSBTrackInit
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_qddds(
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
        const char *a13)
{
  _UNKNOWN **v13; // rax
  const char *v14; // rdi
  __int64 v15; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  const char *v21; // rax
  __int64 v22; // rbx
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  v13 = &retaddr;
  v14 = a13;
  v15 = -1LL;
  if ( a2 )
  {
    if ( a13 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a13[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    v21 = a13;
    if ( !a13 )
    {
      v21 = "NULL";
    }
    LODWORD(v13) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
                     53LL,
                     &a9,
                     8LL,
                     &a10,
                     4LL,
                     &a11,
                     4LL,
                     &a12,
                     4LL,
                     v21,
                     v20,
                     0LL);
  }
  if ( a3 )
  {
    if ( v14 )
    {
      do
      {
        ++v15;
      }
      while ( v14[v15] );
      v22 = v15 + 1;
    }
    else
    {
      v22 = 5LL;
    }
    if ( !v14 )
    {
      v14 = "NULL";
    }
    LODWORD(v13) = WppAutoLogTrace(
                     a4,
                     4u,
                     9u,
                     (LPGUID)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
                     0x35u,
                     &a9,
                     8LL,
                     &a10,
                     4LL,
                     &a11,
                     4LL,
                     &a12,
                     4LL,
                     v14,
                     v22,
                     0LL);
  }
  return (int)v13;
}
