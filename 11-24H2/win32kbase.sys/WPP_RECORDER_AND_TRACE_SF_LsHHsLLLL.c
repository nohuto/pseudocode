/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_LsHHsLLLL
 * Callers:
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int WPP_RECORDER_AND_TRACE_SF_LsHHsLLLL(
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
  const char *v9; // rsi
  __int64 v10; // rbx
  const char *v11; // rdi
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rdx
  const char *v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  const char *v23; // rcx
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+1Fh] BYREF
  __int64 v26; // [rsp+128h] [rbp+67h] BYREF
  va_list va; // [rsp+128h] [rbp+67h]
  const char *v28; // [rsp+130h] [rbp+6Fh]
  __int64 v29; // [rsp+138h] [rbp+77h] BYREF
  va_list va1; // [rsp+138h] [rbp+77h]
  __int64 v31; // [rsp+140h] [rbp+7Fh] BYREF
  va_list va2; // [rsp+140h] [rbp+7Fh]
  const char *v33; // [rsp+148h] [rbp+87h]
  __int64 v34; // [rsp+150h] [rbp+8Fh] BYREF
  va_list va3; // [rsp+150h] [rbp+8Fh]
  __int64 v36; // [rsp+158h] [rbp+97h] BYREF
  va_list va4; // [rsp+158h] [rbp+97h]
  __int64 v38; // [rsp+160h] [rbp+9Fh] BYREF
  va_list va5; // [rsp+160h] [rbp+9Fh]
  va_list va6; // [rsp+168h] [rbp+A7h] BYREF

  va_start(va6, a8);
  va_start(va5, a8);
  va_start(va4, a8);
  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v26 = va_arg(va1, _QWORD);
  v28 = va_arg(va1, const char *);
  va_copy(va2, va1);
  v29 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v31 = va_arg(va3, _QWORD);
  v33 = va_arg(va3, const char *);
  va_copy(va4, va3);
  v34 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v36 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v38 = va_arg(va6, _QWORD);
  v8 = &retaddr;
  v9 = v28;
  v10 = -1LL;
  v11 = v33;
  if ( a2 )
  {
    if ( v33 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( v33[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = v33;
    if ( !v33 )
    {
      v20 = "NULL";
    }
    if ( v28 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( v28[v21] );
      v22 = v21 + 1;
    }
    else
    {
      v22 = 5LL;
    }
    v23 = v28;
    if ( !v28 )
    {
      v23 = "NULL";
    }
    LODWORD(v8) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    &WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids,
                    273LL,
                    (__int64 *)va,
                    4LL,
                    v23,
                    v22,
                    (__int64 *)va1,
                    2LL,
                    (__int64 *)va2,
                    2LL,
                    v20,
                    v19,
                    (__int64 *)va3,
                    4LL,
                    (__int64 *)va4,
                    4LL,
                    (__int64 *)va5,
                    4LL,
                    va6,
                    4LL,
                    0LL);
  }
  if ( a3 )
  {
    if ( v11 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( v11[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    if ( !v11 )
    {
      v11 = "NULL";
    }
    if ( v9 )
    {
      do
      {
        ++v10;
      }
      while ( v9[v10] );
      v17 = v10 + 1;
    }
    else
    {
      v17 = 5LL;
    }
    if ( !v9 )
    {
      v9 = "NULL";
    }
    LODWORD(v8) = WppAutoLogTrace(
                    a4,
                    4u,
                    4u,
                    (LPGUID)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids,
                    0x111u,
                    va,
                    4LL,
                    v9,
                    v17,
                    va1,
                    2LL,
                    va2,
                    2LL,
                    v11,
                    v16,
                    va3,
                    4LL,
                    va4,
                    4LL,
                    va5,
                    4LL,
                    va6,
                    4LL,
                    0LL);
  }
  return (int)v8;
}
