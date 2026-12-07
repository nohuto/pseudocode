/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qlsddddddll
 * Callers:
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int WPP_RECORDER_AND_TRACE_SF_qlsddddddll(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        ...)
{
  _UNKNOWN **v8; // rax
  const char *v9; // rdi
  __int64 v10; // rbx
  __int64 v13; // rax
  __int64 v14; // rbx
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+148h] [rbp+67h] BYREF
  va_list va; // [rsp+148h] [rbp+67h]
  __int64 v19; // [rsp+150h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+150h] [rbp+6Fh]
  const char *v21; // [rsp+158h] [rbp+77h]
  __int64 v22; // [rsp+160h] [rbp+7Fh] BYREF
  va_list va2; // [rsp+160h] [rbp+7Fh]
  __int64 v24; // [rsp+168h] [rbp+87h] BYREF
  va_list va3; // [rsp+168h] [rbp+87h]
  __int64 v26; // [rsp+170h] [rbp+8Fh] BYREF
  va_list va4; // [rsp+170h] [rbp+8Fh]
  __int64 v28; // [rsp+178h] [rbp+97h] BYREF
  va_list va5; // [rsp+178h] [rbp+97h]
  __int64 v30; // [rsp+180h] [rbp+9Fh] BYREF
  va_list va6; // [rsp+180h] [rbp+9Fh]
  __int64 v32; // [rsp+188h] [rbp+A7h] BYREF
  va_list va7; // [rsp+188h] [rbp+A7h]
  __int64 v34; // [rsp+190h] [rbp+AFh] BYREF
  va_list va8; // [rsp+190h] [rbp+AFh]
  va_list va9; // [rsp+198h] [rbp+B7h] BYREF

  va_start(va9, a8);
  va_start(va8, a8);
  va_start(va7, a8);
  va_start(va6, a8);
  va_start(va5, a8);
  va_start(va4, a8);
  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v17 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v19 = va_arg(va2, _QWORD);
  v21 = va_arg(va2, const char *);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v24 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v26 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v28 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v30 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v32 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v34 = va_arg(va9, _QWORD);
  v8 = &retaddr;
  v9 = v21;
  v10 = -1LL;
  if ( a2 )
  {
    if ( v21 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( v21[v13] );
    }
    LODWORD(v8) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    &WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids);
  }
  if ( a3 )
  {
    if ( v9 )
    {
      do
      {
        ++v10;
      }
      while ( v9[v10] );
      v14 = v10 + 1;
    }
    else
    {
      v14 = 5LL;
    }
    if ( !v9 )
    {
      v9 = "NULL";
    }
    LODWORD(v8) = WppAutoLogTrace(
                    a4,
                    4u,
                    9u,
                    (LPGUID)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
                    0x2Bu,
                    va,
                    8LL,
                    va1,
                    4LL,
                    v9,
                    v14,
                    va2,
                    4LL,
                    va3,
                    4LL,
                    va4,
                    4LL,
                    va5,
                    4LL,
                    va6,
                    4LL,
                    va7,
                    4LL,
                    va8,
                    4LL,
                    va9,
                    4LL,
                    0LL);
  }
  return (int)v8;
}
