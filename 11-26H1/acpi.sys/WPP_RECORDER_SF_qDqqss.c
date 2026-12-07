/*
 * XREFs of WPP_RECORDER_SF_qDqqss
 * Callers:
 *     ACPIIsPhase3ListEmptyOfUnblockedItemsPowerNodeEnum
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qDqqss(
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
  const char *v11; // rbx
  __int64 v12; // rdi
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

  v11 = a11;
  v12 = -1LL;
  v13 = a10;
  v16 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0 && WPP_GLOBAL_Control->Level >= 4u )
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
      &WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a4,
      &a6,
      8LL,
      &a7,
      4LL,
      &a8,
      8LL,
      &a9,
      8LL,
      v22,
      v21,
      v19,
      v18,
      0LL);
  }
  if ( v11 )
  {
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( v11[v23] );
    v24 = v23 + 1;
  }
  else
  {
    v24 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  v25 = v13 == 0LL;
  if ( v13 )
  {
    do
    {
      ++v12;
    }
    while ( v13[v12] );
    v16 = v12 + 1;
    v25 = v13 == 0LL;
  }
  if ( v25 )
  {
    v13 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xAu,
           (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
           a4,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           8LL,
           &a9,
           8LL,
           v13,
           v16,
           v11,
           v24,
           0LL);
}
