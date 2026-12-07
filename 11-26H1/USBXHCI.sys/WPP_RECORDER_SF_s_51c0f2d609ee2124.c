/*
 * XREFs of WPP_RECORDER_SF_s
 * Callers:
 *     Controller_HwVerifierBreakIfEnabled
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
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 2u )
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
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      278LL,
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
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           4u,
           (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
           0x116u,
           v6,
           v9,
           0LL);
}
