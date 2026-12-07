/*
 * XREFs of WPP_RECORDER_SF_sDqss
 * Callers:
 *     ACPIFilterIrpSurpriseRemoval
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sDqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        char a7,
        char a8,
        const char *a9,
        const char *a10)
{
  const char *v10; // rbx
  __int64 v11; // rdi
  const char *v12; // rsi
  const char *v14; // r14
  __int64 v15; // rbp
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  bool v20; // zf
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // r8
  const char *v26; // rcx

  v10 = a10;
  v11 = -1LL;
  v12 = a9;
  v14 = a6;
  v15 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a10 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( a10[v22] );
    }
    if ( a9 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a9[v23] );
    }
    if ( a6 )
    {
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( a6[v24] );
      v25 = v24 + 1;
    }
    else
    {
      v25 = 5LL;
    }
    v26 = a6;
    if ( !a6 )
    {
      v26 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_ee1b3e6ee15937e5a501f089fd3dd194_Traceguids,
      31LL,
      v26,
      v25,
      &a7,
      4LL,
      &a8);
  }
  if ( v10 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( v10[v16] );
    v17 = v16 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  if ( v12 )
  {
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v12[v18] );
    v19 = v18 + 1;
  }
  else
  {
    v19 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  v20 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v11;
    }
    while ( a6[v11] );
    v15 = v11 + 1;
    v20 = a6 == 0LL;
  }
  if ( v20 )
  {
    v14 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xCu,
           (LPGUID)&WPP_ee1b3e6ee15937e5a501f089fd3dd194_Traceguids,
           0x1Fu,
           v14,
           v15,
           &a7,
           4LL,
           &a8,
           8LL,
           v12,
           v19,
           v10,
           v17,
           0LL);
}
