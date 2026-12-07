/*
 * XREFs of WPP_RECORDER_SF_Ds
 * Callers:
 *     GetNameSpaceObjectNoLock
 *     LogError
 *     ParseOpcode
 *     PushFrame
 *     PushTerm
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
  const char *v7; // rdi
  __int64 v8; // rbx
  __int64 v10; // rbx
  __int64 v12; // rdx
  __int64 v13; // rdx
  const char *v14; // rcx

  v7 = a7;
  v8 = -1LL;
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
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_e7438a64a4c63f284945a95d17f53cf0_Traceguids,
      10LL,
      &a6,
      4LL,
      v14,
      v13,
      0LL);
  }
  if ( v7 )
  {
    do
    {
      ++v8;
    }
    while ( v7[v8] );
    v10 = v8 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  if ( !v7 )
  {
    v7 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x15u,
           (LPGUID)&WPP_e7438a64a4c63f284945a95d17f53cf0_Traceguids,
           0xAu,
           &a6,
           4LL,
           v7,
           v10,
           0LL);
}
