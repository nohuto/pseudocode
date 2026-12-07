/*
 * XREFs of WPP_RECORDER_SF_dddqss
 * Callers:
 *     ACPIFanValidateImpactZoneSupport
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_dddqss(
        PVOID AutoLogContext,
        UCHAR a2,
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
  const char *v14; // rsi
  __int64 v16; // rbp
  __int64 v18; // rax
  __int64 v19; // r8
  const char *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  const char *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  bool v26; // zf

  v11 = -1LL;
  v12 = a11;
  v14 = a10;
  v16 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    if ( a11 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a11[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a11;
    if ( !a11 )
    {
      v20 = "NULL";
    }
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
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      8LL,
      v23,
      v22,
      v20,
      v19,
      0LL);
  }
  if ( v12 )
  {
    v24 = -1LL;
    do
    {
      ++v24;
    }
    while ( v12[v24] );
    v25 = v24 + 1;
  }
  else
  {
    v25 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  v26 = v14 == 0LL;
  if ( v14 )
  {
    do
    {
      ++v11;
    }
    while ( v14[v11] );
    v16 = v11 + 1;
    v26 = v14 == 0LL;
  }
  if ( v26 )
  {
    v14 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           0x10u,
           (LPGUID)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           8LL,
           v14,
           v16,
           v12,
           v25,
           0LL);
}
