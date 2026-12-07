/*
 * XREFs of WPP_RECORDER_SF_ss
 * Callers:
 *     PciConfigSpaceHandlerWorker
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_ss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const char *a6,
        const char *a7)
{
  const char *v7; // rbx
  __int64 v8; // rdi
  const char *v9; // rsi
  __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // r9
  const char *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r8
  const char *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  bool v20; // zf

  v7 = a7;
  v8 = -1LL;
  v9 = a6;
  v11 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a7 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a7[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = a7;
    if ( !a7 )
    {
      v14 = "NULL";
    }
    if ( a6 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a6[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a6;
    if ( !a6 )
    {
      v17 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_0287697259653d931b5061367bd98a44_Traceguids,
      11LL,
      v17,
      v16,
      v14,
      v13,
      0LL);
  }
  if ( a7 )
  {
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( a7[v18] );
    v19 = v18 + 1;
  }
  else
  {
    v19 = 5LL;
  }
  if ( !a7 )
  {
    v7 = "NULL";
  }
  v20 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v8;
    }
    while ( a6[v8] );
    v11 = v8 + 1;
    v20 = a6 == 0LL;
  }
  if ( v20 )
  {
    v9 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x15u,
           (LPGUID)&WPP_0287697259653d931b5061367bd98a44_Traceguids,
           0xBu,
           v9,
           v11,
           v7,
           v19,
           0LL);
}
