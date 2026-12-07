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
  const char *v10; // rbp
  __int64 v11; // rbx
  const char *v12; // rsi
  const char *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rdx
  const char *v25; // rcx

  v10 = a6;
  v11 = -1LL;
  v12 = a9;
  v14 = a10;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a10 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a10[v21] );
    }
    if ( a9 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( a9[v22] );
    }
    if ( a6 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a6[v23] );
      v24 = v23 + 1;
    }
    else
    {
      v24 = 5LL;
    }
    v25 = a6;
    if ( !a6 )
    {
      v25 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_9d2f517172373c998ff4f5e88626c58e_Traceguids,
      31LL,
      v25,
      v24,
      &a7,
      4LL,
      &a8);
  }
  if ( v14 )
  {
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( v14[v15] );
    v16 = v15 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  if ( !v14 )
  {
    v14 = "NULL";
  }
  if ( v12 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v12[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  if ( a6 )
  {
    do
    {
      ++v11;
    }
    while ( a6[v11] );
    v19 = v11 + 1;
  }
  else
  {
    v19 = 5LL;
  }
  if ( !a6 )
  {
    v10 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xCu,
           (LPGUID)&WPP_9d2f517172373c998ff4f5e88626c58e_Traceguids,
           0x1Fu,
           v10,
           v19,
           &a7,
           4LL,
           &a8,
           8LL,
           v12,
           v18,
           v14,
           v16,
           0LL);
}
