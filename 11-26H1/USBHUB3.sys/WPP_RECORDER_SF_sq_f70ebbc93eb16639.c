/*
 * XREFs of WPP_RECORDER_SF_sq
 * Callers:
 *     HUBMISC_VerifierDbgBreak
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_sq(PVOID AutoLogContext, __int64 a2, ULONG a3, USHORT a4, int a5, const char *a6, ...)
{
  const char *v6; // rbx
  __int64 v7; // rdi
  unsigned __int64 v10; // rsi
  __int64 v12; // rbp
  unsigned int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rdx
  const char *v16; // rcx
  bool v17; // zf
  va_list va; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = a6;
  v7 = -1LL;
  v10 = (unsigned __int64)a3 >> 16;
  v12 = 5LL;
  v13 = WPP_GLOBAL_Control[v10].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v13, (a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v10].Level >= 2u )
  {
    if ( a6 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a6[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a6;
    if ( !a6 )
    {
      v16 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control[v10].Logger,
      43LL,
      &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
      a4,
      v16,
      v15,
      va,
      8LL,
      0LL);
  }
  v17 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v12 = v7 + 1;
    v17 = a6 == 0LL;
  }
  if ( v17 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           a3,
           &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
           a4,
           v6,
           v12,
           va,
           8LL,
           0LL);
}
