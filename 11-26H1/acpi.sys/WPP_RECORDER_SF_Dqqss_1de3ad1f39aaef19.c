/*
 * XREFs of WPP_RECORDER_SF_Dqqss
 * Callers:
 *     ACPIInternalInterruptPolarityCacheGetPolarity
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_Dqqss(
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
  __int64 v16; // r8
  const char *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  const char *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  bool v23; // zf

  v10 = a10;
  v11 = -1LL;
  v12 = a9;
  v14 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a10 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a10[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a10;
    if ( !a10 )
    {
      v17 = "NULL";
    }
    if ( a9 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a9[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a9;
    if ( !a9 )
    {
      v20 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_d6bb3916a2893b5fc21aa06e27a6e069_Traceguids,
      17LL,
      &a6,
      4LL,
      &a7,
      8LL,
      &a8,
      8LL,
      v20,
      v19,
      v17,
      v16,
      0LL);
  }
  if ( v10 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( v10[v21] );
    v22 = v21 + 1;
  }
  else
  {
    v22 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  v23 = v12 == 0LL;
  if ( v12 )
  {
    do
    {
      ++v11;
    }
    while ( v12[v11] );
    v14 = v11 + 1;
    v23 = v12 == 0LL;
  }
  if ( v23 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           6u,
           (LPGUID)&WPP_d6bb3916a2893b5fc21aa06e27a6e069_Traceguids,
           0x11u,
           &a6,
           4LL,
           &a7,
           8LL,
           &a8,
           8LL,
           v12,
           v14,
           v10,
           v22,
           0LL);
}
