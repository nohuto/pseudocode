/*
 * XREFs of WPP_RECORDER_SF_qsLLdqss
 * Callers:
 *     ACPIIsPowerRequestBlocked
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qsLLdqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        const char *a7,
        char a8,
        char a9,
        int a10,
        char a11,
        const char *a12,
        const char *a13)
{
  const char *v13; // rbx
  __int64 v14; // rdi
  const char *v15; // rsi
  const char *v17; // r15
  __int64 v18; // r14
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  bool v23; // zf
  __int64 v25; // rax
  __int64 v26; // r11
  const char *v27; // r9
  __int64 v28; // rax
  __int64 v29; // r10
  const char *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // r8
  const char *v33; // rcx
  _DWORD v34[16]; // [rsp+B0h] [rbp-9h] BYREF

  v13 = a13;
  v14 = -1LL;
  v15 = a12;
  v17 = a7;
  v34[0] = AcpiPowerCurrentPagingPathTransitions;
  v18 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a13 )
    {
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( a13[v25] );
      v26 = v25 + 1;
    }
    else
    {
      v26 = 5LL;
    }
    v27 = a13;
    if ( !a13 )
    {
      v27 = "NULL";
    }
    if ( a12 )
    {
      v28 = -1LL;
      do
      {
        ++v28;
      }
      while ( a12[v28] );
      v29 = v28 + 1;
    }
    else
    {
      v29 = 5LL;
    }
    v30 = a12;
    if ( !a12 )
    {
      v30 = "NULL";
    }
    if ( a7 )
    {
      v31 = -1LL;
      do
      {
        ++v31;
      }
      while ( a7[v31] );
      v32 = v31 + 1;
    }
    else
    {
      v32 = 5LL;
    }
    v33 = a7;
    if ( !a7 )
    {
      v33 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, const char *, __int64, char *, __int64, char *, __int64, _DWORD *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      48LL,
      &a6,
      8LL,
      v33,
      v32,
      &a8,
      4LL,
      &a9,
      4LL,
      v34,
      4LL,
      &a11,
      8LL,
      v30,
      v29,
      v27,
      v26,
      0LL);
  }
  if ( v13 )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( v13[v19] );
    v20 = v19 + 1;
  }
  else
  {
    v20 = 5LL;
  }
  if ( !v13 )
  {
    v13 = "NULL";
  }
  if ( v15 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( v15[v21] );
    v22 = v21 + 1;
  }
  else
  {
    v22 = 5LL;
  }
  if ( !v15 )
  {
    v15 = "NULL";
  }
  v23 = v17 == 0LL;
  if ( v17 )
  {
    do
    {
      ++v14;
    }
    while ( v17[v14] );
    v18 = v14 + 1;
    v23 = v17 == 0LL;
  }
  if ( v23 )
  {
    v17 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xAu,
           (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
           0x30u,
           &a6,
           8LL,
           v17,
           v18,
           &a8,
           4LL,
           &a9,
           4LL,
           v34,
           4LL,
           &a11,
           8LL,
           v15,
           v22,
           v13,
           v20,
           0LL);
}
