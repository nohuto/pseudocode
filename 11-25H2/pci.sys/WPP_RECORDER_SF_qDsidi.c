/*
 * XREFs of WPP_RECORDER_SF_qDsidi
 * Callers:
 *     PciBridgeSpreadExtraResources
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_qDsidi(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        USHORT a4,
        int a5,
        char a6,
        char a7,
        const char *a8,
        ...)
{
  const char *v8; // rdi
  __int64 v9; // rbx
  __int64 v12; // rdx
  __int64 v13; // rdx
  const char *v14; // rcx
  __int64 v15; // rbx
  __int64 v17; // [rsp+F0h] [rbp+48h] BYREF
  va_list va; // [rsp+F0h] [rbp+48h]
  __int64 v19; // [rsp+F8h] [rbp+50h] BYREF
  va_list va1; // [rsp+F8h] [rbp+50h]
  va_list va2; // [rsp+100h] [rbp+58h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v17 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v19 = va_arg(va2, _QWORD);
  v8 = a8;
  v9 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a8 )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( a8[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = a8;
    if ( !a8 )
    {
      v14 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
      a4,
      &a6,
      8LL,
      &a7,
      4LL,
      v14,
      v13,
      (__int64 *)va,
      8LL,
      (__int64 *)va1);
  }
  if ( v8 )
  {
    do
    {
      ++v9;
    }
    while ( v8[v9] );
    v15 = v9 + 1;
  }
  else
  {
    v15 = 5LL;
  }
  if ( !v8 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           4u,
           (LPGUID)&WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
           a4,
           &a6,
           8LL,
           &a7,
           4LL,
           v8,
           v15,
           va,
           8LL,
           va1,
           4LL,
           va2,
           8LL,
           0LL);
}
