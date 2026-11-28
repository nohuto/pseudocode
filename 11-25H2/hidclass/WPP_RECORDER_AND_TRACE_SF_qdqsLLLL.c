/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qdqsLLLL @ 0x18000FF38
 * Callers:
 *     HidpFdoUpdateOpenCounts @ 0x18000E3A0 (HidpFdoUpdateOpenCounts.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

const char *WPP_RECORDER_AND_TRACE_SF_qdqsLLLL(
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
  int v17; // [rsp+28h] [rbp-89h]
  __int64 v18; // [rsp+118h] [rbp+67h] BYREF
  va_list va; // [rsp+118h] [rbp+67h]
  __int64 v20; // [rsp+120h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+120h] [rbp+6Fh]
  __int64 v22; // [rsp+128h] [rbp+77h] BYREF
  va_list va2; // [rsp+128h] [rbp+77h]
  const char *v24; // [rsp+130h] [rbp+7Fh]
  __int64 v25; // [rsp+138h] [rbp+87h] BYREF
  va_list va3; // [rsp+138h] [rbp+87h]
  __int64 v27; // [rsp+140h] [rbp+8Fh] BYREF
  va_list va4; // [rsp+140h] [rbp+8Fh]
  __int64 v29; // [rsp+148h] [rbp+97h] BYREF
  va_list va5; // [rsp+148h] [rbp+97h]
  va_list va6; // [rsp+150h] [rbp+9Fh] BYREF

  va_start(va6, a8);
  va_start(va5, a8);
  va_start(va4, a8);
  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  v24 = va_arg(va3, const char *);
  va_copy(va4, va3);
  v25 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v27 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v29 = va_arg(va6, _QWORD);
  v8 = v24;
  result = "NULL";
  v10 = -1LL;
  if ( a2 )
  {
    if ( v24 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( v24[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = v24;
    if ( !v24 )
      v16 = "NULL";
    ((void (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_59970619acea33094c1b124a08a104bc_Traceguids,
      40LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      8LL,
      v16,
      v15,
      (__int64 *)va3,
      4LL,
      (__int64 *)va4,
      4LL,
      (__int64 *)va5,
      4LL,
      va6,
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
    }
    if ( !v8 )
      v8 = "NULL";
    LOWORD(v17) = 40;
    return (const char *)WppAutoLogTrace(
                           a4,
                           4LL,
                           9LL,
                           &WPP_59970619acea33094c1b124a08a104bc_Traceguids,
                           v17,
                           (__int64 *)va,
                           8LL,
                           (__int64 *)va1,
                           4LL,
                           (__int64 *)va2,
                           8LL,
                           v8);
  }
  return result;
}
