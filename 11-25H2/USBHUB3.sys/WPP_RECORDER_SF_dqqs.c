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
  const char *v9; // rdi
  __int64 v10; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  const char *v14; // rax
  __int64 v15; // rbx

  v9 = a9;
  v10 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a9 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a9[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = a9;
    if ( !a9 )
    {
      v14 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids,
      91LL,
      &a6,
      4LL,
      &a7,
      8LL,
      &a8,
      8LL,
      v14,
      v13,
      0LL);
  }
  if ( v9 )
  {
    do
    {
      ++v10;
    }
    while ( v9[v10] );
    v15 = v10 + 1;
  }
  else
  {
    v15 = 5LL;
  }
  if ( !v9 )
  {
    v9 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           2u,
           &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids,
           0x5Bu,
           &a6,
           4LL,
           &a7,
           8LL,
           &a8,
           8LL,
           v9,
           v15,
           0LL);
}
