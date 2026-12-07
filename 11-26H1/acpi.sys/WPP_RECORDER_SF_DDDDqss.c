/*
 * XREFs of WPP_RECORDER_SF_DDDDqss
 * Callers:
 *     ACPISystemPowerDetermineSupportedDeviceStates
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_DDDDqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        const char *a11,
        const char *a12)
{
  const char *v12; // rbx
  __int64 v13; // rdi
  const char *v14; // rsi
  __int64 v16; // rbp
  __int64 v17; // rax
  __int64 v18; // r8
  const char *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  const char *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  bool v25; // zf

  v12 = a12;
  v13 = -1LL;
  v14 = a11;
  v16 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a12 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a12[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a12;
    if ( !a12 )
    {
      v19 = "NULL";
    }
    if ( a11 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a11[v20] );
      v21 = v20 + 1;
    }
    else
    {
      v21 = 5LL;
    }
    v22 = a11;
    if ( !a11 )
    {
      v22 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
      12LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      4LL,
      &a10,
      8LL,
      v22,
      v21,
      v19,
      v18,
      0LL);
  }
  if ( v12 )
  {
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( v12[v23] );
    v24 = v23 + 1;
  }
  else
  {
    v24 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  v25 = v14 == 0LL;
  if ( v14 )
  {
    do
    {
      ++v13;
    }
    while ( v14[v13] );
    v16 = v13 + 1;
    v25 = v14 == 0LL;
  }
  if ( v25 )
  {
    v14 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xFu,
           (LPGUID)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
           0xCu,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           4LL,
           &a10,
           8LL,
           v14,
           v16,
           v12,
           v24,
           0LL);
}
