/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_HHLssLLL
 * Callers:
 *     ?xxxSendMousePromotion@@YAXAEBUtagMOUSE_PROMOTION_ENTRY@@W4MouseInputDataProcessingOptions@@PEBUtagUIPI_INFO_INT@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int WPP_RECORDER_AND_TRACE_SF_HHLssLLL(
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
  __int64 v15; // rdx
  __int64 v16; // rdx
  const char *v17; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  const char *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rbx
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+1Fh] BYREF
  __int64 v26; // [rsp+118h] [rbp+67h] BYREF
  va_list va; // [rsp+118h] [rbp+67h]
  __int64 v28; // [rsp+120h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+120h] [rbp+6Fh]
  __int64 v30; // [rsp+128h] [rbp+77h] BYREF
  va_list va2; // [rsp+128h] [rbp+77h]
  const char *v32; // [rsp+130h] [rbp+7Fh]
  const char *v33; // [rsp+138h] [rbp+87h]
  __int64 v34; // [rsp+140h] [rbp+8Fh] BYREF
  va_list va3; // [rsp+140h] [rbp+8Fh]
  __int64 v36; // [rsp+148h] [rbp+97h] BYREF
  va_list va4; // [rsp+148h] [rbp+97h]
  va_list va5; // [rsp+150h] [rbp+9Fh] BYREF

  va_start(va5, a8);
  va_start(va4, a8);
  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v26 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v28 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v30 = va_arg(va3, _QWORD);
  v32 = va_arg(va3, const char *);
  v33 = va_arg(va3, const char *);
  va_copy(va4, va3);
  v34 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v36 = va_arg(va5, _QWORD);
  v8 = &retaddr;
  v9 = v32;
  v10 = -1LL;
  v11 = v33;
  if ( a2 )
  {
    if ( v33 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( v33[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = v33;
    if ( !v33 )
    {
      v17 = "NULL";
    }
    if ( v32 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( v32[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = v32;
    if ( !v32 )
    {
      v20 = "NULL";
    }
    LODWORD(v8) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, const char *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    &WPP_6fdb1d2235a93697079b2a44dc59a7f8_Traceguids,
                    12LL,
                    (__int64 *)va,
                    2LL,
                    (__int64 *)va1,
                    2LL,
                    (__int64 *)va2,
                    4LL,
                    v20,
                    v19,
                    v17,
                    v16,
                    (__int64 *)va3,
                    4LL,
                    (__int64 *)va4,
                    4LL,
                    va5,
                    4LL,
                    0LL);
  }
  if ( a3 )
  {
    if ( v11 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( v11[v21] );
      v22 = v21 + 1;
    }
    else
    {
      v22 = 5LL;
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
      v23 = v10 + 1;
    }
    else
    {
      v23 = 5LL;
    }
    if ( !v9 )
    {
      v9 = "NULL";
    }
    LODWORD(v8) = WppAutoLogTrace(
                    a4,
                    5u,
                    0xAu,
                    (LPGUID)&WPP_6fdb1d2235a93697079b2a44dc59a7f8_Traceguids,
                    0xCu,
                    va,
                    2LL,
                    va1,
                    2LL,
                    va2,
                    4LL,
                    v9,
                    v23,
                    v11,
                    v22,
                    va3,
                    4LL,
                    va4,
                    4LL,
                    va5,
                    4LL,
                    0LL);
  }
  return (int)v8;
}
