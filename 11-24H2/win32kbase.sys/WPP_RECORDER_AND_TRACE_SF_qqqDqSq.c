/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqqDqSq
 * Callers:
 *     RIMWatchDog
 * Callees:
 *     _guard_dispatch_icall
 */

int WPP_RECORDER_AND_TRACE_SF_qqqDqSq(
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
  const wchar_t *v9; // rbx
  __int64 v10; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  const wchar_t *v17; // rax
  bool v18; // zf
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+2Fh] BYREF
  __int64 v21; // [rsp+118h] [rbp+77h] BYREF
  va_list va; // [rsp+118h] [rbp+77h]
  __int64 v23; // [rsp+120h] [rbp+7Fh] BYREF
  va_list va1; // [rsp+120h] [rbp+7Fh]
  __int64 v25; // [rsp+128h] [rbp+87h] BYREF
  va_list va2; // [rsp+128h] [rbp+87h]
  __int64 v27; // [rsp+130h] [rbp+8Fh] BYREF
  va_list va3; // [rsp+130h] [rbp+8Fh]
  __int64 v29; // [rsp+138h] [rbp+97h] BYREF
  va_list va4; // [rsp+138h] [rbp+97h]
  const wchar_t *v31; // [rsp+140h] [rbp+9Fh]
  va_list va5; // [rsp+148h] [rbp+A7h] BYREF

  va_start(va5, a8);
  va_start(va4, a8);
  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v25 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v27 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v29 = va_arg(va5, _QWORD);
  v31 = va_arg(va5, const wchar_t *);
  v8 = &retaddr;
  v9 = v31;
  v10 = -1LL;
  v14 = 10LL;
  if ( a2 )
  {
    if ( v31 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( v31[v15] );
      v16 = 2 * v15 + 2;
    }
    else
    {
      v16 = 10LL;
    }
    v17 = v31;
    if ( !v31 )
    {
      v17 = L"NULL";
    }
    LODWORD(v8) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const wchar_t *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    &WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids,
                    17LL,
                    (__int64 *)va,
                    8LL,
                    (__int64 *)va1,
                    8LL,
                    (__int64 *)va2,
                    8LL,
                    (__int64 *)va3,
                    4LL,
                    (__int64 *)va4,
                    8LL,
                    v17,
                    v16,
                    va5,
                    8LL,
                    0LL);
  }
  if ( a3 )
  {
    v18 = v9 == 0LL;
    if ( v9 )
    {
      do
      {
        ++v10;
      }
      while ( v9[v10] );
      v14 = 2 * v10 + 2;
      v18 = v9 == 0LL;
    }
    if ( v18 )
    {
      v9 = L"NULL";
    }
    LODWORD(v8) = WppAutoLogTrace(
                    a4,
                    2u,
                    1u,
                    (LPGUID)&WPP_3ef05bc6f0233c3716afaac9109131b4_Traceguids,
                    0x11u,
                    va,
                    8LL,
                    va1,
                    8LL,
                    va2,
                    8LL,
                    va3,
                    4LL,
                    va4,
                    8LL,
                    v9,
                    v14,
                    va5,
                    8LL,
                    0LL);
  }
  return (int)v8;
}
