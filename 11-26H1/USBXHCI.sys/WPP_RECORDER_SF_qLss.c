/*
 * XREFs of WPP_RECORDER_SF_qLss
 * Callers:
 *     Controller_LogDiagnosticsOnD0Exit
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qLss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        const char *a8,
        const char *a9)
{
  const char *v9; // rbx
  __int64 v10; // rdi
  const char *v11; // rsi
  __int64 v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  bool v18; // zf

  v9 = a9;
  v10 = -1LL;
  v11 = a8;
  v13 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 3u )
  {
    if ( a9 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a9[v14] );
    }
    if ( a8 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a8[v15] );
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      94LL,
      &a6,
      8LL,
      &a7);
  }
  if ( v9 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( v9[v16] );
    v17 = v16 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  if ( !v9 )
  {
    v9 = "NULL";
  }
  v18 = v11 == 0LL;
  if ( v11 )
  {
    do
    {
      ++v10;
    }
    while ( v11[v10] );
    v13 = v10 + 1;
    v18 = v11 == 0LL;
  }
  if ( v18 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           3u,
           4u,
           (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
           0x5Eu,
           &a6,
           8LL,
           &a7,
           4LL,
           v11,
           v13,
           v9,
           v17,
           0LL);
}
