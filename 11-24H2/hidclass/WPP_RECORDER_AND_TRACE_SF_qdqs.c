/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qdqs @ 0x1800247A4
 * Callers:
 *     HidpWaitForSignal @ 0x18000BADC (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

const char *__fastcall WPP_RECORDER_AND_TRACE_SF_qdqs(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        char a9,
        char a10,
        char a11,
        const char *a12)
{
  const char *v12; // rdi
  const char *result; // rax
  __int64 v14; // rbx
  __int64 v18; // rdx
  __int64 v19; // rdx
  const char *v20; // rcx
  int v21; // [rsp+20h] [rbp-58h]

  v12 = a12;
  result = "NULL";
  v14 = -1LL;
  if ( a2 )
  {
    if ( a12 )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( a12[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a12;
    if ( !a12 )
      v20 = "NULL";
    pfnWppTraceMessage(
      a1,
      43LL,
      &WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
      72LL,
      &a9,
      8LL,
      &a10,
      4LL,
      &a11,
      8LL,
      v20,
      v19,
      0LL);
    result = "NULL";
  }
  if ( a3 )
  {
    if ( v12 )
    {
      do
        ++v14;
      while ( v12[v14] );
    }
    if ( !v12 )
      v12 = "NULL";
    LOWORD(v21) = 72;
    return (const char *)WppAutoLogTrace(
                           a4,
                           2LL,
                           2LL,
                           &WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
                           v21,
                           &a9,
                           8LL,
                           &a10,
                           4LL,
                           &a11,
                           8LL,
                           v12);
  }
  return result;
}
