/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_ddds
 * Callers:
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_ddds(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        char a10,
        char a11,
        const char *a12)
{
  const char *v12; // rdi
  __int64 v13; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  const char *v19; // rcx
  __int64 v20; // rbx

  v12 = a12;
  v13 = -1LL;
  if ( a2 )
  {
    if ( a12 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a12[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = a12;
    if ( !a12 )
    {
      v19 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
      14LL,
      &a9,
      4LL,
      &a10,
      4LL,
      &a11,
      4LL,
      v19,
      v18,
      0LL);
  }
  if ( a3 )
  {
    if ( v12 )
    {
      do
      {
        ++v13;
      }
      while ( v12[v13] );
      v20 = v13 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    if ( !v12 )
    {
      v12 = "NULL";
    }
    WppAutoLogTrace(
      a4,
      5u,
      0xFu,
      (LPGUID)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
      0xEu,
      &a9,
      4LL,
      &a10,
      4LL,
      &a11,
      4LL,
      v12,
      v20,
      0LL);
  }
}
