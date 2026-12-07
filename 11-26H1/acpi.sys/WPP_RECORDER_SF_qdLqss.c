/*
 * XREFs of WPP_RECORDER_SF_qdLqss
 * Callers:
 *     ACPIBusIrpQueryCompatibleId
 *     ACPIBusIrpQueryDeviceId
 *     ACPIBusIrpQueryHardwareId
 *     ACPIBusIrpQueryInstanceId
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qdLqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        int a6,
        int a7,
        char a8,
        char a9,
        const char *a10,
        const char *a11)
{
  const char *v11; // rbx
  __int64 v12; // rdi
  const char *v13; // rsi
  __int64 v16; // rax
  __int64 v17; // r8
  const char *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  const char *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdi
  int v26; // [rsp+90h] [rbp-48h] BYREF
  _QWORD v27[8]; // [rsp+98h] [rbp-40h] BYREF

  v11 = a11;
  v12 = -1LL;
  v13 = a10;
  v26 = 2;
  v27[0] = 0LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a11 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a11[v16] );
      v17 = v16 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    v18 = a11;
    if ( !a11 )
    {
      v18 = "NULL";
    }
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
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, _QWORD *, __int64, int *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
      a4,
      v27,
      8LL,
      &v26,
      4LL,
      &a8,
      4LL,
      &a9,
      8LL,
      v21,
      v20,
      v18,
      v17,
      0LL);
  }
  if ( v11 )
  {
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( v11[v22] );
    v23 = v22 + 1;
  }
  else
  {
    v23 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  if ( v13 )
  {
    do
    {
      ++v12;
    }
    while ( v13[v12] );
    v24 = v12 + 1;
  }
  else
  {
    v24 = 5LL;
  }
  if ( !v13 )
  {
    v13 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           5u,
           (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
           a4,
           v27,
           8LL,
           &v26,
           4LL,
           &a8,
           4LL,
           &a9,
           8LL,
           v13,
           v24,
           v11,
           v23,
           0LL);
}
