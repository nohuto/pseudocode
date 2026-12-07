/*
 * XREFs of WPP_RECORDER_SF_qDDqss
 * Callers:
 *     ACPIFanDeviceControl
 *     ACPIFanWorker
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qDDqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        const char *a10,
        const char *a11)
{
  __int64 v11; // rdi
  const char *v12; // rbx
  const char *v13; // rsi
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

  v11 = -1LL;
  v12 = a11;
  v13 = a10;
  v16 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a11 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a11[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a11;
    if ( !a11 )
    {
      v19 = "NULL";
    }
    if ( a10 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a10[v20] );
      v21 = v20 + 1;
    }
    else
    {
      v21 = 5LL;
    }
    v22 = a10;
    if ( !a10 )
    {
      v22 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
      a4,
      &a6,
      8LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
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
  v25 = v13 == 0LL;
  if ( v13 )
  {
    do
    {
      ++v11;
    }
    while ( v13[v11] );
    v16 = v11 + 1;
    v25 = v13 == 0LL;
  }
  if ( v25 )
  {
    v13 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x10u,
           (LPGUID)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
           a4,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           8LL,
           v13,
           v16,
           v12,
           v24,
           0LL);
}
