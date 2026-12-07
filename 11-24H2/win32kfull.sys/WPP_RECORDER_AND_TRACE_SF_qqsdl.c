/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqsdl
 * Callers:
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void WPP_RECORDER_AND_TRACE_SF_qqsdl(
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
  const char *v8; // rdi
  __int64 v9; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  const char *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // [rsp+E0h] [rbp+48h] BYREF
  va_list va; // [rsp+E0h] [rbp+48h]
  __int64 v19; // [rsp+E8h] [rbp+50h] BYREF
  va_list va1; // [rsp+E8h] [rbp+50h]
  const char *v21; // [rsp+F0h] [rbp+58h]
  __int64 v22; // [rsp+F8h] [rbp+60h] BYREF
  va_list va2; // [rsp+F8h] [rbp+60h]
  va_list va3; // [rsp+100h] [rbp+68h] BYREF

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
  v8 = v21;
  v9 = -1LL;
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
      v14 = v13 + 1;
    }
    else
    {
      v14 = 5LL;
    }
    v15 = v21;
    if ( !v21 )
    {
      v15 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64 *, __int64, __int64 *, __int64, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      a1,
      43LL,
      &WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
      37LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      8LL,
      v15,
      v14,
      (__int64 *)va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
  if ( a3 )
  {
    if ( v8 )
    {
      do
      {
        ++v9;
      }
      while ( v8[v9] );
      v16 = v9 + 1;
    }
    else
    {
      v16 = 5LL;
    }
    if ( !v8 )
    {
      v8 = "NULL";
    }
    WppAutoLogTrace(
      a4,
      4u,
      9u,
      (LPGUID)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
      0x25u,
      va,
      8LL,
      va1,
      8LL,
      v8,
      v16,
      va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
}
