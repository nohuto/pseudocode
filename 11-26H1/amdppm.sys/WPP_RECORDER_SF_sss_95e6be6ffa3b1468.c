/*
 * XREFs of WPP_RECORDER_SF_sss
 * Callers:
 *     AcpiParseCore
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        const char *a7,
        const char *a8)
{
  const char *v8; // rbx
  __int64 v9; // rdi
  const char *v10; // rsi
  const char *v12; // r14
  __int64 v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rax
  const char *v16; // r8
  __int64 v17; // rax
  __int64 v18; // rdx
  const char *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  bool v24; // zf

  v8 = a8;
  v9 = -1LL;
  v10 = a7;
  v12 = a6;
  v13 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a8 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a8[v14] );
    }
    if ( a7 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a7[v15] );
    }
    v16 = a7;
    if ( !a7 )
    {
      v16 = "NULL";
    }
    if ( a6 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a6[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a6;
    if ( !a6 )
    {
      v19 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
      71LL,
      v19,
      v18,
      v16);
  }
  if ( a8 )
  {
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( a8[v20] );
    v21 = v20 + 1;
  }
  else
  {
    v21 = 5LL;
  }
  if ( !a8 )
  {
    v8 = "NULL";
  }
  if ( a7 )
  {
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( a7[v22] );
    v23 = v22 + 1;
  }
  else
  {
    v23 = 5LL;
  }
  if ( !a7 )
  {
    v10 = "NULL";
  }
  v24 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v9;
    }
    while ( a6[v9] );
    v13 = v9 + 1;
    v24 = a6 == 0LL;
  }
  if ( v24 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           (ULONG)1,
           (LPGUID)&WPP_ad03f161c8953f077410ebe7707aa7e8_Traceguids,
           0x47u,
           v12,
           v13,
           v10,
           v23,
           v8,
           v21,
           0LL);
}
