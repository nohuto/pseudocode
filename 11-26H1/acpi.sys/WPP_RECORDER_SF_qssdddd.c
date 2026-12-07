/*
 * XREFs of WPP_RECORDER_SF_qssdddd
 * Callers:
 *     ACPIThermalRereadTemperature
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_qssdddd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        const char *a7,
        const char *a8,
        ...)
{
  const char *v8; // rbx
  __int64 v9; // rdi
  const char *v10; // rsi
  __int64 v12; // rbp
  __int64 v13; // rax
  __int64 v14; // rax
  bool v15; // zf
  __int64 v17; // rax
  const char *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r8
  const char *v21; // rcx
  __int64 v22; // [rsp+120h] [rbp+48h] BYREF
  va_list va; // [rsp+120h] [rbp+48h]
  __int64 v24; // [rsp+128h] [rbp+50h] BYREF
  va_list va1; // [rsp+128h] [rbp+50h]
  __int64 v26; // [rsp+130h] [rbp+58h] BYREF
  va_list va2; // [rsp+130h] [rbp+58h]
  va_list va3; // [rsp+138h] [rbp+60h] BYREF

  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v22 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v26 = va_arg(va3, _QWORD);
  v8 = a8;
  v9 = -1LL;
  v10 = a7;
  v12 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a8 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( a8[v17] );
    }
    v18 = a8;
    if ( !a8 )
    {
      v18 = "NULL";
    }
    if ( a7 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a7[v19] );
      v20 = v19 + 1;
    }
    else
    {
      v20 = 5LL;
    }
    v21 = a7;
    if ( !a7 )
    {
      v21 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_d279f2bc80703de7af54b101c3d5140c_Traceguids,
      18LL,
      &a6,
      8LL,
      v21,
      v20,
      v18);
  }
  if ( v8 )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( v8[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5LL;
  }
  if ( !v8 )
  {
    v8 = "NULL";
  }
  v15 = v10 == 0LL;
  if ( v10 )
  {
    do
    {
      ++v9;
    }
    while ( v10[v9] );
    v12 = v9 + 1;
    v15 = v10 == 0LL;
  }
  if ( v15 )
  {
    v10 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x10u,
           (LPGUID)&WPP_d279f2bc80703de7af54b101c3d5140c_Traceguids,
           0x12u,
           &a6,
           8LL,
           v10,
           v12,
           v8,
           v14,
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
