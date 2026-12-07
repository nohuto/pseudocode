/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_dddddddddqss
 * Callers:
 *     ?TraceTopology@CMonitorTopology@@QEBAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall WPP_RECORDER_AND_TRACE_SF_dddddddddqss(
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
        const char *a19,
        const char *a20)
{
  _UNKNOWN **v20; // rax
  const char *v21; // rsi
  __int64 v22; // rbx
  const char *v23; // rdi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rbx
  _UNKNOWN *retaddr; // [rsp+110h] [rbp+1Fh] BYREF

  v20 = &retaddr;
  v21 = a19;
  v22 = -1LL;
  v23 = a20;
  if ( a2 )
  {
    if ( a20 )
    {
      v27 = -1LL;
      do
      {
        ++v27;
      }
      while ( a20[v27] );
    }
    if ( a19 )
    {
      v28 = -1LL;
      do
      {
        ++v28;
      }
      while ( a19[v28] );
    }
    LODWORD(v20) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
                     a1,
                     43LL,
                     &WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
  }
  if ( a3 )
  {
    if ( v23 )
    {
      v29 = -1LL;
      do
      {
        ++v29;
      }
      while ( v23[v29] );
      v30 = v29 + 1;
    }
    else
    {
      v30 = 5LL;
    }
    if ( !v23 )
    {
      v23 = "NULL";
    }
    if ( v21 )
    {
      do
      {
        ++v22;
      }
      while ( v21[v22] );
      v31 = v22 + 1;
    }
    else
    {
      v31 = 5LL;
    }
    if ( !v21 )
    {
      v21 = "NULL";
    }
    LODWORD(v20) = WppAutoLogTrace(
                     a4,
                     5u,
                     7u,
                     (LPGUID)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids,
                     0x18u,
                     &a9,
                     4LL,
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
                     8LL,
                     v21,
                     v31,
                     v23,
                     v30,
                     0LL);
  }
  return (int)v20;
}
