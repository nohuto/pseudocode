/*
 * XREFs of WPP_RECORDER_SF_Lqs
 * Callers:
 *     ACPIBuildProcessPowerResourcePhasePep
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_Lqs(
        PVOID AutoLogContext,
        UCHAR a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        const char *a8)
{
  __int64 v8; // rdi
  const char *v9; // rbx
  __int64 v13; // rsi
  __int64 v14; // rax
  const char *v15; // rcx
  bool v16; // zf

  v8 = -1LL;
  v9 = a8;
  v13 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= a2 )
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
    v15 = a8;
    if ( !a8 )
    {
      v15 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      8LL,
      v15);
  }
  v16 = v9 == 0LL;
  if ( v9 )
  {
    do
    {
      ++v8;
    }
    while ( v9[v8] );
    v13 = v8 + 1;
    v16 = v9 == 0LL;
  }
  if ( v16 )
  {
    v9 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           1u,
           (LPGUID)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           8LL,
           v9,
           v13,
           0LL);
}
