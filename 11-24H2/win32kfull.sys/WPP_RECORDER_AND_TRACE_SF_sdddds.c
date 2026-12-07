/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_sdddds
 * Callers:
 *     xxxSBTrackInit
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_sdddds(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        char a10,
        char a11,
        char a12,
        char a13,
        const char *a14)
{
  _UNKNOWN **v14; // rax
  const char *v15; // rsi
  __int64 v16; // rbx
  const char *v17; // rdi
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rbx
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+0h] BYREF

  v14 = &retaddr;
  v15 = a9;
  v16 = -1LL;
  v17 = a14;
  if ( a2 )
  {
    if ( a14 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a14[v20] );
    }
    if ( a9 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a9[v21] );
    }
    LODWORD(v14) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids);
  }
  if ( a3 )
  {
    if ( v17 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( v17[v22] );
      v23 = v22 + 1;
    }
    else
    {
      v23 = 5LL;
    }
    if ( !v17 )
    {
      v17 = "NULL";
    }
    if ( a9 )
    {
      do
      {
        ++v16;
      }
      while ( a9[v16] );
      v24 = v16 + 1;
    }
    else
    {
      v24 = 5LL;
    }
    if ( !a9 )
    {
      v15 = "NULL";
    }
    LODWORD(v14) = WppAutoLogTrace(
                     a4,
                     4u,
                     9u,
                     (LPGUID)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
                     0x41u,
                     v15,
                     v24,
                     &a10,
                     4LL,
                     &a11,
                     4LL,
                     &a12,
                     4LL,
                     &a13,
                     4LL,
                     v17,
                     v23,
                     0LL);
  }
  return (int)v14;
}
