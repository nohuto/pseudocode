/*
 * XREFs of WPP_RECORDER_SF_qLdqss
 * Callers:
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase2
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase3
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qLdqss(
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
  __int64 v18; // rax
  bool v19; // zf
  __int64 v21; // rax
  __int64 v22; // r8
  const char *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  const char *v26; // rax

  v11 = -1LL;
  v12 = a11;
  v13 = a10;
  v16 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a11 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a11[v21] );
      v22 = v21 + 1;
    }
    else
    {
      v22 = 5LL;
    }
    v23 = a11;
    if ( !a11 )
    {
      v23 = "NULL";
    }
    if ( a10 )
    {
      v24 = -1LL;
      do
      {
        ++v24;
      }
      while ( a10[v24] );
      v25 = v24 + 1;
    }
    else
    {
      v25 = 5LL;
    }
    v26 = a10;
    if ( !a10 )
    {
      v26 = "NULL";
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
      4LL,
      &a9,
      8LL,
      v26,
      v25,
      v23,
      v22,
      0LL);
  }
  if ( v12 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v12[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  v19 = v13 == 0LL;
  if ( v13 )
  {
    do
    {
      ++v11;
    }
    while ( v13[v11] );
    v16 = v11 + 1;
    v19 = v13 == 0LL;
  }
  if ( v19 )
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
           4LL,
           &a9,
           8LL,
           v13,
           v16,
           v12,
           v18,
           0LL);
}
