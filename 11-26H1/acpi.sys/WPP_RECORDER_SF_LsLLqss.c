/*
 * XREFs of WPP_RECORDER_SF_LsLLqss
 * Callers:
 *     ACPIWakeEnableDisableAsyncCallBack
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_LsLLqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        const char *a7,
        char a8,
        char a9,
        char a10,
        const char *a11,
        const char *a12)
{
  const char *v12; // rbx
  __int64 v13; // rdi
  const char *v14; // rsi
  const char *v16; // r14
  __int64 v17; // rbp
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  const char *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  bool v27; // zf

  v12 = a12;
  v13 = -1LL;
  v14 = a11;
  v16 = a7;
  v17 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a12 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a12[v18] );
    }
    if ( a11 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a11[v19] );
    }
    if ( a7 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a7[v20] );
      v21 = v20 + 1;
    }
    else
    {
      v21 = 5LL;
    }
    v22 = a7;
    if ( !a7 )
    {
      v22 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_fa9b6c7d64e739de3126558f72f3a6ad_Traceguids,
      21LL,
      &a6,
      4LL,
      v22,
      v21,
      &a8);
  }
  if ( v12 )
  {
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( v12[v23] );
    v24 = v23 + 1;
  }
  else
  {
    v24 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  if ( v14 )
  {
    v25 = -1LL;
    do
    {
      ++v25;
    }
    while ( v14[v25] );
    v26 = v25 + 1;
  }
  else
  {
    v26 = 5LL;
  }
  if ( !v14 )
  {
    v14 = "NULL";
  }
  v27 = v16 == 0LL;
  if ( v16 )
  {
    do
    {
      ++v13;
    }
    while ( v16[v13] );
    v17 = v13 + 1;
    v27 = v16 == 0LL;
  }
  if ( v27 )
  {
    v16 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x11u,
           (LPGUID)&WPP_fa9b6c7d64e739de3126558f72f3a6ad_Traceguids,
           0x15u,
           &a6,
           4LL,
           v16,
           v17,
           &a8,
           4LL,
           &a9,
           4LL,
           &a10,
           8LL,
           v14,
           v26,
           v12,
           v24,
           0LL);
}
