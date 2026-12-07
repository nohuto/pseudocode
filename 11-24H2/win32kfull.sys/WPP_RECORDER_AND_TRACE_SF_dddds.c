/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_dddds
 * Callers:
 *     _anonymous_namespace_::FitRectToWorkArea
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall WPP_RECORDER_AND_TRACE_SF_dddds(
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
        char a12,
        const char *a13)
{
  const char *v13; // rdi
  __int64 v14; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  const char *v20; // rax
  __int64 v21; // rbx

  v13 = a13;
  v14 = -1LL;
  if ( a2 )
  {
    if ( a13 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a13[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a13;
    if ( !a13 )
    {
      v20 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      12LL,
      &a9,
      4LL,
      &a10,
      4LL,
      &a11,
      4LL,
      &a12,
      4LL,
      v20,
      v19,
      0LL);
  }
  if ( a3 )
  {
    if ( v13 )
    {
      do
      {
        ++v14;
      }
      while ( v13[v14] );
      v21 = v14 + 1;
    }
    else
    {
      v21 = 5LL;
    }
    if ( !v13 )
    {
      v13 = "NULL";
    }
    WppAutoLogTrace(
      a4,
      5u,
      4u,
      (LPGUID)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
      0xCu,
      &a9,
      4LL,
      &a10,
      4LL,
      &a11,
      4LL,
      &a12,
      4LL,
      v13,
      v21,
      0LL);
  }
}
