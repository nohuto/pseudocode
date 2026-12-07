/*
 * XREFs of WPP_RECORDER_SF_Ds
 * Callers:
 *     GetNameSpaceObjectNoLock
 *     LogError
 *     ParseOpcode
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_Ds(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        const char *a7)
{
  const char *v7; // rbx
  __int64 v8; // rdi
  __int64 v10; // rsi
  bool v11; // zf
  __int64 v13; // rax
  __int64 v14; // rdx
  const char *v15; // rcx

  v7 = a7;
  v8 = -1LL;
  v10 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a7 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a7[v13] );
      v14 = v13 + 1;
    }
    else
    {
      v14 = 5LL;
    }
    v15 = a7;
    if ( !a7 )
    {
      v15 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_cb58500626293570c59447bf2bdcca7b_Traceguids,
      10LL,
      &a6,
      4LL,
      v15,
      v14,
      0LL);
  }
  v11 = v7 == 0LL;
  if ( v7 )
  {
    do
    {
      ++v8;
    }
    while ( v7[v8] );
    v10 = v8 + 1;
    v11 = v7 == 0LL;
  }
  if ( v11 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x15u,
           (LPGUID)&WPP_cb58500626293570c59447bf2bdcca7b_Traceguids,
           0xAu,
           &a6,
           4LL,
           v7,
           v10,
           0LL);
}
