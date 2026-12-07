/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_sqd
 * Callers:
 *     xxxBroadcastMessageEx
 * Callees:
 *     _guard_dispatch_icall
 */

void WPP_RECORDER_AND_TRACE_SF_sqd(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        ...)
{
  const char *v9; // rdi
  __int64 v10; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  const char *v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // [rsp+B8h] [rbp+50h] BYREF
  va_list va; // [rsp+B8h] [rbp+50h]
  va_list va1; // [rsp+C0h] [rbp+58h] BYREF

  va_start(va1, a9);
  va_start(va, a9);
  v18 = va_arg(va1, _QWORD);
  v9 = a9;
  v10 = -1LL;
  if ( a2 )
  {
    if ( a9 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a9[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a9;
    if ( !a9 )
    {
      v16 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_453c82dab6383ad239f3bbb716491dd9_Traceguids,
      15LL,
      v16,
      v15,
      (__int64 *)va,
      8LL,
      va1,
      4LL,
      0LL);
  }
  if ( a3 )
  {
    if ( a9 )
    {
      do
      {
        ++v10;
      }
      while ( a9[v10] );
      v17 = v10 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    if ( !a9 )
    {
      v9 = "NULL";
    }
    WppAutoLogTrace(
      a4,
      5u,
      7u,
      (LPGUID)&WPP_453c82dab6383ad239f3bbb716491dd9_Traceguids,
      0xFu,
      v9,
      v17,
      va,
      8LL,
      va1,
      4LL,
      0LL);
  }
}
