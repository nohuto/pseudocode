/*
 * XREFs of WPP_RECORDER_SF_sqqDqss
 * Callers:
 *     ACPIBuildDiscoverDeviceCompletion
 *     ACPIRootDeviceNotifyPepDiscoverDevice
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_sqqDqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        const char *a6,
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
  const char *v16; // r14
  unsigned int MessageNumber; // r15d
  __int64 v18; // rbp
  __int64 v19; // rax
  __int64 v20; // r11
  const char *v21; // r9
  __int64 v22; // rax
  __int64 v23; // r10
  const char *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // r8
  const char *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  bool v32; // zf

  v12 = a12;
  v13 = -1LL;
  v14 = a11;
  v16 = a6;
  MessageNumber = a4;
  v18 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a12 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a12[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    v21 = a12;
    if ( !a12 )
    {
      v21 = "NULL";
    }
    if ( a11 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( a11[v22] );
      v23 = v22 + 1;
    }
    else
    {
      v23 = 5LL;
    }
    v24 = a11;
    if ( !a11 )
    {
      v24 = "NULL";
    }
    if ( a6 )
    {
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( a6[v25] );
      v26 = v25 + 1;
    }
    else
    {
      v26 = 5LL;
    }
    v27 = a6;
    if ( !a6 )
    {
      v27 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, const char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      MessageGuid,
      MessageNumber,
      v27,
      v26,
      &a7,
      8LL,
      &a8,
      8LL,
      &a9,
      4LL,
      &a10,
      8LL,
      v24,
      v23,
      v21,
      v20,
      0LL);
  }
  if ( v12 )
  {
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( v12[v28] );
    v29 = v28 + 1;
  }
  else
  {
    v29 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  if ( v14 )
  {
    v30 = -1LL;
    do
    {
      ++v30;
    }
    while ( v14[v30] );
    v31 = v30 + 1;
  }
  else
  {
    v31 = 5LL;
  }
  if ( !v14 )
  {
    v14 = "NULL";
  }
  v32 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v13;
    }
    while ( a6[v13] );
    v18 = v13 + 1;
    v32 = a6 == 0LL;
  }
  if ( v32 )
  {
    v16 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           6u,
           MessageGuid,
           MessageNumber,
           v16,
           v18,
           &a7,
           8LL,
           &a8,
           8LL,
           &a9,
           4LL,
           &a10,
           8LL,
           v14,
           v31,
           v12,
           v29,
           0LL);
}
