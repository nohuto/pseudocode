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
  const char *v11; // rsi
  const char *v12; // rdi
  __int64 v13; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v19; // rdx
  __int64 v20; // rdx
  const char *v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  const char *v24; // rax

  v11 = a10;
  v12 = a11;
  v13 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a11 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a11[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    v21 = a11;
    if ( !a11 )
    {
      v21 = "NULL";
    }
    if ( a10 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( a10[v22] );
      v23 = v22 + 1;
    }
    else
    {
      v23 = 5LL;
    }
    v24 = a10;
    if ( !a10 )
    {
      v24 = "NULL";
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
      v24,
      v23,
      v21,
      v20,
      0LL);
  }
  if ( v12 )
  {
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( v12[v15] );
    v16 = v15 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  if ( v11 )
  {
    do
    {
      ++v13;
    }
    while ( v11[v13] );
    v17 = v13 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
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
           v11,
           v17,
           v12,
           v16,
           0LL);
}
