/*
 * XREFs of WPP_RECORDER_SF_qqssdddd
 * Callers:
 *     ACPIThermalCancelRequest
 *     ACPIThermalCompletePendingIrps
 *     ACPIThermalDeviceControl
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_qqssdddd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        const char *a8,
        const char *a9,
        ...)
{
  const char *v9; // rbx
  const char *v10; // rsi
  __int64 v11; // rdi
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 v16; // rax
  bool v17; // zf
  __int64 v19; // rax
  __int64 v20; // rax
  const char *v21; // rcx
  __int64 v22; // [rsp+138h] [rbp+8Fh] BYREF
  va_list va; // [rsp+138h] [rbp+8Fh]
  __int64 v24; // [rsp+140h] [rbp+97h] BYREF
  va_list va1; // [rsp+140h] [rbp+97h]
  __int64 v26; // [rsp+148h] [rbp+9Fh] BYREF
  va_list va2; // [rsp+148h] [rbp+9Fh]
  va_list va3; // [rsp+150h] [rbp+A7h] BYREF

  va_start(va3, a9);
  va_start(va2, a9);
  va_start(va1, a9);
  va_start(va, a9);
  v22 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v26 = va_arg(va3, _QWORD);
  v9 = a9;
  v10 = a8;
  v11 = -1LL;
  v14 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a9 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a9[v19] );
    }
    if ( a8 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a8[v20] );
    }
    v21 = a8;
    if ( !a8 )
    {
      v21 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_d279f2bc80703de7af54b101c3d5140c_Traceguids,
      a4,
      &a6,
      8LL,
      &a7,
      8LL,
      v21);
  }
  if ( v9 )
  {
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( v9[v15] );
    v16 = v15 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  if ( !v9 )
  {
    v9 = "NULL";
  }
  v17 = v10 == 0LL;
  if ( v10 )
  {
    do
    {
      ++v11;
    }
    while ( v10[v11] );
    v14 = v11 + 1;
    v17 = v10 == 0LL;
  }
  if ( v17 )
  {
    v10 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x10u,
           (LPGUID)&WPP_d279f2bc80703de7af54b101c3d5140c_Traceguids,
           a4,
           &a6,
           8LL,
           &a7,
           8LL,
           v10,
           v14,
           v9,
           v16,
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
