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
  const char *v11; // rdi
  __int64 v12; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  const char *v16; // rax
  __int64 v17; // rbx

  v11 = a11;
  v12 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a11 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a11[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a11;
    if ( !a11 )
    {
      v16 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, const char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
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
      v16,
      v15,
      0LL);
  }
  if ( v11 )
  {
    do
    {
      ++v12;
    }
    while ( v11[v12] );
    v17 = v12 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xAu,
           (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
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
           v17,
           0LL);
}
