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
  const char *v8; // rdi
  __int64 v9; // rbx
  __int64 v13; // rcx
  const char *v14; // rdx
  __int64 v15; // rbx

  v8 = a8;
  v9 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    if ( a8 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a8[v13] );
    }
    v14 = a8;
    if ( !a8 )
    {
      v14 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      8LL,
      v14);
  }
  if ( v8 )
  {
    do
    {
      ++v9;
    }
    while ( v8[v9] );
    v15 = v9 + 1;
  }
  else
  {
    v15 = 5LL;
  }
  if ( !v8 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           1u,
           (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           8LL,
           v8,
           v15,
           0LL);
}
