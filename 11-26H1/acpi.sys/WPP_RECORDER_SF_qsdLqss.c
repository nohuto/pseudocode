/*
 * XREFs of WPP_RECORDER_SF_qsdLqss
 * Callers:
 *     ACPIBusIrpQueryId
 *     ACPIDockIrpQueryID
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qsdLqss(
        PVOID AutoLogContext,
        UCHAR a2,
        __int64 a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        const char *a7,
        char a8,
        char a9,
        char a10,
        const char *a11,
        const char *a12)
{
  const char *v12; // rbx
  __int64 v13; // rdi
  const char *v14; // rsi
  const char *v16; // rbp
  unsigned int MessageNumber; // r15d
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v25; // rax
  __int64 v26; // r11
  const char *v27; // r9
  __int64 v28; // rax
  __int64 v29; // r10
  const char *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // r8
  const char *v33; // rcx

  v12 = a12;
  v13 = -1LL;
  v14 = a11;
  v16 = a7;
  MessageNumber = a4;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    if ( a12 )
    {
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( a12[v25] );
      v26 = v25 + 1;
    }
    else
    {
      v26 = 5LL;
    }
    v27 = a12;
    if ( !a12 )
    {
      v27 = "NULL";
    }
    if ( a11 )
    {
      v28 = -1LL;
      do
      {
        ++v28;
      }
      while ( a11[v28] );
      v29 = v28 + 1;
    }
    else
    {
      v29 = 5LL;
    }
    v30 = a11;
    if ( !a11 )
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
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, const char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      MessageGuid,
      MessageNumber,
      &a6,
      8LL,
      v33,
      v32,
      &a8,
      4LL,
      &a9,
      4LL,
      &a10,
      8LL,
      v30,
      v29,
      v27,
      v26,
      0LL);
  }
  if ( v12 )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( v12[v19] );
    v20 = v19 + 1;
  }
  else
  {
    v20 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  if ( v14 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( v14[v21] );
    v22 = v21 + 1;
  }
  else
  {
    v22 = 5LL;
  }
  if ( !v14 )
  {
    v14 = "NULL";
  }
  if ( v16 )
  {
    do
    {
      ++v13;
    }
    while ( v16[v13] );
    v23 = v13 + 1;
  }
  else
  {
    v23 = 5LL;
  }
  if ( !v16 )
  {
    v16 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           5u,
           MessageGuid,
           MessageNumber,
           &a6,
           8LL,
           v16,
           v23,
           &a8,
           4LL,
           &a9,
           4LL,
           &a10,
           8LL,
           v14,
           v22,
           v12,
           v20,
           0LL);
}
