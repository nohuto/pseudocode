/*
 * XREFs of WPP_RECORDER_SF_Dddqssdddd
 * Callers:
 *     ACPIThermalWorker
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_Dddqssdddd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        const char *a10,
        const char *a11,
        ...)
{
  const char *v11; // rbx
  const char *v12; // rsi
  __int64 v13; // rdi
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // rax
  bool v18; // zf
  __int64 v20; // rax
  __int64 v21; // r8
  const char *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  const char *v25; // rax
  __int64 v26; // [rsp+168h] [rbp+9Fh] BYREF
  va_list va; // [rsp+168h] [rbp+9Fh]
  __int64 v28; // [rsp+170h] [rbp+A7h] BYREF
  va_list va1; // [rsp+170h] [rbp+A7h]
  __int64 v30; // [rsp+178h] [rbp+AFh] BYREF
  va_list va2; // [rsp+178h] [rbp+AFh]
  va_list va3; // [rsp+180h] [rbp+B7h] BYREF

  va_start(va3, a11);
  va_start(va2, a11);
  va_start(va1, a11);
  va_start(va, a11);
  v26 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v28 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v30 = va_arg(va3, _QWORD);
  v11 = a11;
  v12 = a10;
  v13 = -1LL;
  v15 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a11 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a11[v20] );
      v21 = v20 + 1;
    }
    else
    {
      v21 = 5LL;
    }
    v22 = a11;
    if ( !a11 )
    {
      v22 = "NULL";
    }
    if ( a10 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a10[v23] );
      v24 = v23 + 1;
    }
    else
    {
      v24 = 5LL;
    }
    v25 = a10;
    if ( !a10 )
    {
      v25 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_d279f2bc80703de7af54b101c3d5140c_Traceguids,
      31LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      8LL,
      v25,
      v24,
      v22,
      v21,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
  if ( v11 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( v11[v16] );
    v17 = v16 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  v18 = v12 == 0LL;
  if ( v12 )
  {
    do
    {
      ++v13;
    }
    while ( v12[v13] );
    v15 = v13 + 1;
    v18 = v12 == 0LL;
  }
  if ( v18 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x10u,
           (LPGUID)&WPP_d279f2bc80703de7af54b101c3d5140c_Traceguids,
           0x1Fu,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           8LL,
           v12,
           v15,
           v11,
           v17,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           4LL,
           0LL);
}
