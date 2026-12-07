/*
 * XREFs of WPP_RECORDER_SF_sqqDqs
 * Callers:
 *     ACPIBuildDiscoverPowerNodeCompletion
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sqqDqs(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        char a7,
        char a8,
        char a9,
        char a10,
        const char *a11)
{
  const char *v11; // rbx
  __int64 v12; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  const char *v17; // rax
  bool v18; // zf

  v11 = a11;
  v12 = -1LL;
  v14 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a11 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a11[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a11;
    if ( !a11 )
    {
      v17 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, const char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      91LL,
      "ACPIBuildDiscoverPowerNodeCompletion",
      37LL,
      &a7,
      8LL,
      &a8,
      8LL,
      &a9,
      4LL,
      &a10,
      8LL,
      v17,
      v16,
      0LL);
  }
  v18 = v11 == 0LL;
  if ( v11 )
  {
    do
    {
      ++v12;
    }
    while ( v11[v12] );
    v14 = v12 + 1;
    v18 = v11 == 0LL;
  }
  if ( v18 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xAu,
           (LPGUID)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
           0x5Bu,
           "ACPIBuildDiscoverPowerNodeCompletion",
           37LL,
           &a7,
           8LL,
           &a8,
           8LL,
           &a9,
           4LL,
           &a10,
           8LL,
           v11,
           v14,
           0LL);
}
