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
  const char *v10; // rsi
  const char *v11; // rdi
  __int64 v12; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v18; // rdx
  __int64 v19; // rdx
  const char *v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rcx
  const char *v23; // rax

  v10 = a9;
  v11 = a10;
  v12 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a10 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a10[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a10;
    if ( !a10 )
    {
      v20 = "NULL";
    }
    if ( a9 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a9[v21] );
      v22 = v21 + 1;
    }
    else
    {
      v22 = 5LL;
    }
    v23 = a9;
    if ( !a9 )
    {
      v23 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
      41LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      8LL,
      v23,
      v22,
      v20,
      v19,
      0LL);
  }
  if ( v11 )
  {
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( v11[v14] );
    v15 = v14 + 1;
  }
  else
  {
    v15 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  if ( v10 )
  {
    do
    {
      ++v12;
    }
    while ( v10[v12] );
    v16 = v12 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           6u,
           (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
           0x29u,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           8LL,
           v10,
           v16,
           v11,
           v15,
           0LL);
}
