/*
 * XREFs of WPP_RECORDER_SF_dqqs
 * Callers:
 *     HUBMISC_WaitForSignal
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_dqqs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const char *a9)
{
  const char *v9; // rbx
  __int64 v10; // rdi
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  const char *v15; // rax
  bool v16; // zf

  v9 = a9;
  v10 = -1LL;
  v12 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a9 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a9[v13] );
      v14 = v13 + 1;
    }
    else
    {
      v14 = 5LL;
    }
    v15 = a9;
    if ( !a9 )
    {
      v15 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
      85LL,
      &a6,
      4LL,
      &a7,
      8LL,
      &a8,
      8LL,
      v15,
      v14,
      0LL);
  }
  v16 = v9 == 0LL;
  if ( v9 )
  {
    do
    {
      ++v10;
    }
    while ( v9[v10] );
    v12 = v10 + 1;
    v16 = v9 == 0LL;
  }
  if ( v16 )
  {
    v9 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           2u,
           &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
           0x55u,
           &a6,
           4LL,
           &a7,
           8LL,
           &a8,
           8LL,
           v9,
           v12,
           0LL);
}
