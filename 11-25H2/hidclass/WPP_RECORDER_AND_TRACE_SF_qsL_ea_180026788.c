/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qsL @ 0x180026788
 * Callers:
 *     HidpFdoUpdateOpenCounts @ 0x18000E3A0 (HidpFdoUpdateOpenCounts.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

const char *WPP_RECORDER_AND_TRACE_SF_qsL(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        ...)
{
  const char *v8; // rdi
  const char *result; // rax
  __int64 v10; // rbx
  __int64 v14; // rdx
  __int64 v15; // rdx
  const char *v16; // rcx
  __int64 v17; // rbx
  int v18; // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+B0h] [rbp+48h] BYREF
  va_list va; // [rsp+B0h] [rbp+48h]
  const char *v21; // [rsp+B8h] [rbp+50h]
  va_list va1; // [rsp+C0h] [rbp+58h] BYREF

  va_start(va1, a8);
  va_start(va, a8);
  v19 = va_arg(va1, _QWORD);
  v21 = va_arg(va1, const char *);
  v8 = v21;
  result = "NULL";
  v10 = -1LL;
  if ( a2 )
  {
    if ( v21 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( v21[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = v21;
    if ( !v21 )
      v16 = "NULL";
    ((void (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_59970619acea33094c1b124a08a104bc_Traceguids,
      39LL,
      (__int64 *)va,
      8LL,
      v16,
      v15,
      va1,
      4LL,
      0LL);
    result = "NULL";
  }
  if ( a3 )
  {
    if ( v8 )
    {
      do
        ++v10;
      while ( v8[v10] );
      v17 = v10 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    if ( !v8 )
      v8 = "NULL";
    LOWORD(v18) = 39;
    return (const char *)WppAutoLogTrace(
                           a4,
                           4LL,
                           9LL,
                           &WPP_59970619acea33094c1b124a08a104bc_Traceguids,
                           v18,
                           (__int64 *)va,
                           8LL,
                           v8,
                           v17,
                           va1,
                           4LL,
                           0LL);
  }
  return result;
}
