/*
 * XREFs of WPP_RECORDER_SF_s
 * Callers:
 *     HUBMISC_DbgBreak
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_s(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, const char *a6)
{
  const char *v6; // rbx
  __int64 v7; // rdi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  const char *v12; // rcx
  bool v13; // zf

  v6 = a6;
  v7 = -1LL;
  v9 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a6 )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( a6[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = a6;
    if ( !a6 )
    {
      v12 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
      86LL,
      v12,
      v11,
      0LL);
  }
  v13 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v9 = v7 + 1;
    v13 = a6 == 0LL;
  }
  if ( v13 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(AutoLogContext, 2u, 2u, &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids, 0x56u, v6, v9, 0LL);
}
