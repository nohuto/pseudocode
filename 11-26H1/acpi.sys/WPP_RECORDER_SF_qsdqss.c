/*
 * XREFs of WPP_RECORDER_SF_qsdqss
 * Callers:
 *     ACPIBusIrpQueryDeviceRelations
 *     ACPIBusIrpQueryId
 *     ACPIDockIrpQueryDeviceRelations
 *     ACPIDockIrpQueryID
 *     ACPIInternalDeviceQueryDeviceRelations
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qsdqss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        const char *a7,
        char a8,
        char a9,
        const char *a10,
        const char *a11)
{
  const char *v11; // rbx
  __int64 v12; // rdi
  const char *v13; // rsi
  const char *v15; // rbp
  unsigned int MessageNumber; // r14d
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdi
  __int64 v23; // rax
  __int64 v24; // r11
  const char *v25; // r9
  __int64 v26; // rax
  __int64 v27; // r10
  const char *v28; // rdx
  __int64 v29; // rax
  __int64 v30; // r8
  const char *v31; // rcx

  v11 = a11;
  v12 = -1LL;
  v13 = a10;
  v15 = a7;
  MessageNumber = a4;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a11 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a11[v23] );
      v24 = v23 + 1;
    }
    else
    {
      v24 = 5LL;
    }
    v25 = a11;
    if ( !a11 )
    {
      v25 = "NULL";
    }
    if ( a10 )
    {
      v26 = -1LL;
      do
      {
        ++v26;
      }
      while ( a10[v26] );
      v27 = v26 + 1;
    }
    else
    {
      v27 = 5LL;
    }
    v28 = a10;
    if ( !a10 )
    {
      v28 = "NULL";
    }
    if ( a7 )
    {
      v29 = -1LL;
      do
      {
        ++v29;
      }
      while ( a7[v29] );
      v30 = v29 + 1;
    }
    else
    {
      v30 = 5LL;
    }
    v31 = a7;
    if ( !a7 )
    {
      v31 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, const char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      MessageGuid,
      MessageNumber,
      &a6,
      8LL,
      v31,
      v30,
      &a8,
      4LL,
      &a9,
      8LL,
      v28,
      v27,
      v25,
      v24,
      0LL);
  }
  if ( v11 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v11[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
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
    do
    {
      ++v12;
    }
    while ( v15[v12] );
    v21 = v12 + 1;
  }
  else
  {
    v21 = 5LL;
  }
  if ( !v15 )
  {
    v15 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           5u,
           MessageGuid,
           MessageNumber,
           &a6,
           8LL,
           v15,
           v21,
           &a8,
           4LL,
           &a9,
           8LL,
           v13,
           v20,
           v11,
           v18,
           0LL);
}
