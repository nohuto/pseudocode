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
  const char *v9; // rsi
  __int64 v10; // rbx
  const char *v11; // rdi
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rdx
  const char *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx

  v9 = a8;
  v10 = -1LL;
  v11 = a9;
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 3u )
  {
    if ( a9 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a9[v13] );
    }
    v14 = a9;
    if ( !a9 )
    {
      v14 = "NULL";
    }
    if ( a8 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a8[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a8;
    if ( !a8 )
    {
      v17 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      94LL,
      &a6,
      8LL,
      &a7,
      4LL,
      v17,
      v16,
      v14);
  }
  if ( v11 )
  {
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v11[v18] );
    v19 = v18 + 1;
  }
  else
  {
    v19 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  if ( v9 )
  {
    do
    {
      ++v10;
    }
    while ( v9[v10] );
    v20 = v10 + 1;
  }
  else
  {
    v20 = 5LL;
  }
  if ( !v9 )
  {
    v9 = "NULL";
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
           v9,
           v20,
           v11,
           v19,
           0LL);
}
