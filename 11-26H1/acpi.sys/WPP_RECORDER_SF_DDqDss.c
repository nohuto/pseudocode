/*
 * XREFs of WPP_RECORDER_SF_DDqDss
 * Callers:
 *     ProcessorpFindAffinitizedIdtEntries
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_DDqDss(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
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
  __int64 v15; // rbp
  __int64 v16; // rax
  __int64 v17; // rax
  bool v18; // zf
  __int64 v20; // rax
  __int64 v21; // r8
  const char *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  const char *v25; // rax

  v11 = a11;
  v12 = -1LL;
  v13 = a10;
  v15 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a11 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a11[v20] );
      v21 = v20 + 1;
    }
    else
    {
      v21 = 5LL;
    }
    v22 = a11;
    if ( !a11 )
    {
      v22 = "NULL";
    }
    if ( a10 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a10[v23] );
      v24 = v23 + 1;
    }
    else
    {
      v24 = 5LL;
    }
    v25 = a10;
    if ( !a10 )
    {
      v25 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_8369cd7954993692efaf1a45fbdc6aeb_Traceguids,
      11LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      8LL,
      &a9,
      4LL,
      v25,
      v24,
      v22,
      v21,
      0LL);
  }
  if ( v11 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( v11[v16] );
    v17 = v16 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  v18 = v13 == 0LL;
  if ( v13 )
  {
    do
    {
      ++v12;
    }
    while ( v13[v12] );
    v15 = v12 + 1;
    v18 = v13 == 0LL;
  }
  if ( v18 )
  {
    v13 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x14u,
           (LPGUID)&WPP_8369cd7954993692efaf1a45fbdc6aeb_Traceguids,
           0xBu,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           8LL,
           &a9,
           4LL,
           v13,
           v15,
           v11,
           v17,
           0LL);
}
