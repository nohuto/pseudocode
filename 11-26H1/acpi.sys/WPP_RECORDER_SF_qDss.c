/*
 * XREFs of WPP_RECORDER_SF_qDss
 * Callers:
 *     ProcessorpFindAffinitizedIdtEntries
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qDss(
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
  const char *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  bool v19; // zf

  v9 = a9;
  v10 = -1LL;
  v11 = a8;
  v13 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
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
    v16 = a8;
    if ( !a8 )
    {
      v16 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_8369cd7954993692efaf1a45fbdc6aeb_Traceguids,
      12LL,
      &a6,
      8LL,
      &a7,
      4LL,
      v16);
  }
  if ( v9 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v9[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !v9 )
  {
    v9 = "NULL";
  }
  v19 = v11 == 0LL;
  if ( v11 )
  {
    do
    {
      ++v10;
    }
    while ( v11[v10] );
    v13 = v10 + 1;
    v19 = v11 == 0LL;
  }
  if ( v19 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x14u,
           (LPGUID)&WPP_8369cd7954993692efaf1a45fbdc6aeb_Traceguids,
           0xCu,
           &a6,
           8LL,
           &a7,
           4LL,
           v11,
           v13,
           v9,
           v18,
           0LL);
}
