/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_sqddd
 * Callers:
 *     ?DelegateMoveSizeToShell@@YA_NPEAUtagWND@@I@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int WPP_RECORDER_AND_TRACE_SF_sqddd(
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
  _UNKNOWN **v9; // rax
  const char *v10; // rdi
  __int64 v11; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  const char *v17; // rcx
  __int64 v18; // rbx
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF
  __int64 v21; // [rsp+D8h] [rbp+50h] BYREF
  va_list va; // [rsp+D8h] [rbp+50h]
  __int64 v23; // [rsp+E0h] [rbp+58h] BYREF
  va_list va1; // [rsp+E0h] [rbp+58h]
  __int64 v25; // [rsp+E8h] [rbp+60h] BYREF
  va_list va2; // [rsp+E8h] [rbp+60h]
  va_list va3; // [rsp+F0h] [rbp+68h] BYREF

  va_start(va3, a9);
  va_start(va2, a9);
  va_start(va1, a9);
  va_start(va, a9);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v25 = va_arg(va3, _QWORD);
  v9 = &retaddr;
  v10 = a9;
  v11 = -1LL;
  if ( a2 )
  {
    if ( a9 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( a9[v15] );
      v16 = v15 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    v17 = a9;
    if ( !a9 )
    {
      v17 = "NULL";
    }
    LODWORD(v9) = ((__int64 (__fastcall *)(__int64, __int64, const GUID *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
                    a1,
                    43LL,
                    &WPP_cf5e6d6407533d92ee9ee9630f919a21_Traceguids,
                    10LL,
                    v17,
                    v16,
                    (__int64 *)va,
                    8LL,
                    (__int64 *)va1,
                    4LL,
                    (__int64 *)va2,
                    4LL,
                    va3,
                    4LL,
                    0LL);
  }
  if ( a3 )
  {
    if ( a9 )
    {
      do
      {
        ++v11;
      }
      while ( a9[v11] );
      v18 = v11 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    if ( !a9 )
    {
      v10 = "NULL";
    }
    LODWORD(v9) = WppAutoLogTrace(
                    a4,
                    4u,
                    1u,
                    (LPGUID)&WPP_cf5e6d6407533d92ee9ee9630f919a21_Traceguids,
                    0xAu,
                    v10,
                    v18,
                    va,
                    8LL,
                    va1,
                    4LL,
                    va2,
                    4LL,
                    va3,
                    4LL,
                    0LL);
  }
  return (int)v9;
}
