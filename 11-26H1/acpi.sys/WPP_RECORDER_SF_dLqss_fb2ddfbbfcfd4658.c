/*
 * XREFs of WPP_RECORDER_SF_dLqss
 * Callers:
 *     ACPIBuildProcessDevicePhasePrx
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_dLqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const char *a9,
        const char *a10)
{
  const char *v10; // rbx
  __int64 v11; // rdi
  const char *v12; // rsi
  __int64 v14; // rbp
  __int64 v15; // rax
  __int64 v16; // rax
  bool v17; // zf
  __int64 v19; // rax
  __int64 v20; // r8
  const char *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  const char *v24; // rax

  v10 = a10;
  v11 = -1LL;
  v12 = a9;
  v14 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a10 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a10[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    v21 = a10;
    if ( !a10 )
    {
      v21 = "NULL";
    }
    if ( a9 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( a9[v22] );
      v23 = v22 + 1;
    }
    else
    {
      v23 = 5LL;
    }
    v24 = a9;
    if ( !a9 )
    {
      v24 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      41LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      8LL,
      v24,
      v23,
      v21,
      v20,
      0LL);
  }
  if ( v10 )
  {
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( v10[v15] );
    v16 = v15 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  v17 = v12 == 0LL;
  if ( v12 )
  {
    do
    {
      ++v11;
    }
    while ( v12[v11] );
    v14 = v11 + 1;
    v17 = v12 == 0LL;
  }
  if ( v17 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           6u,
           (LPGUID)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
           0x29u,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           8LL,
           v12,
           v14,
           v10,
           v16,
           0LL);
}
