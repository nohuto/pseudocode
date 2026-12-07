/*
 * XREFs of WPP_RECORDER_SF_LLqss
 * Callers:
 *     ACPIBuildProcessDeviceFailure
 *     ACPIBuildProcessDeviceGenericEval
 *     ACPIBuildProcessDeviceGenericEvalStrict
 *     ACPIBuildProcessThermalZoneFailure
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_LLqss(
        PVOID AutoLogContext,
        UCHAR a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const char *a9,
        const char *a10)
{
  __int64 v10; // rdi
  const char *v11; // rbx
  const char *v13; // rsi
  __int64 v15; // rbp
  __int64 v17; // rax
  __int64 v18; // rax
  bool v19; // zf
  __int64 v21; // rax
  __int64 v22; // r8
  const char *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  const char *v26; // rax

  v10 = -1LL;
  v11 = a10;
  v13 = a9;
  v15 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    if ( a10 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a10[v21] );
      v22 = v21 + 1;
    }
    else
    {
      v22 = 5LL;
    }
    v23 = a10;
    if ( !a10 )
    {
      v23 = "NULL";
    }
    if ( a9 )
    {
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( a9[v24] );
      v25 = v24 + 1;
    }
    else
    {
      v25 = 5LL;
    }
    v26 = a9;
    if ( !a9 )
    {
      v26 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      8LL,
      v26,
      v25,
      v23,
      v22,
      0LL);
  }
  if ( v11 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v11[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  v19 = v13 == 0LL;
  if ( v13 )
  {
    do
    {
      ++v10;
    }
    while ( v13[v10] );
    v15 = v10 + 1;
    v19 = v13 == 0LL;
  }
  if ( v19 )
  {
    v13 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           6u,
           (LPGUID)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           8LL,
           v13,
           v15,
           v11,
           v18,
           0LL);
}
