/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqds @ 0x180002D30
 * Callers:
 *     HidpStartAllPingPongs @ 0x1800032A8 (HidpStartAllPingPongs.c)
 *     HidpWaitForSignal @ 0x18000BADC (HidpWaitForSignal.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

const char *__fastcall WPP_RECORDER_AND_TRACE_SF_qqds(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        unsigned __int8 a5,
        unsigned int a6,
        unsigned __int16 a7,
        __int64 a8,
        char a9,
        char a10,
        char a11,
        const char *a12)
{
  const char *v12; // rdi
  const char *result; // rax
  __int64 v14; // rbx
  __int64 v18; // rdx
  __int64 v19; // rdx
  const char *v20; // rcx
  int v21; // [rsp+20h] [rbp-68h]

  v12 = a12;
  result = "NULL";
  v14 = -1LL;
  if ( a2 )
  {
    if ( a12 )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( a12[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a12;
    if ( !a12 )
      v20 = "NULL";
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      a8,
      a7,
      &a9,
      8LL,
      &a10,
      8LL,
      &a11,
      4LL,
      v20,
      v19,
      0LL);
    result = "NULL";
  }
  if ( a3 )
  {
    if ( v12 )
    {
      do
        ++v14;
      while ( v12[v14] );
    }
    if ( !v12 )
      v12 = "NULL";
    LOWORD(v21) = a7;
    return (const char *)WppAutoLogTrace(a4, a5, a6, a8, v21, &a9, 8LL, &a10, 8LL, &a11, 4LL, v12);
  }
  return result;
}
