/*
 * XREFs of WPP_RECORDER_SF_qDsiiii
 * Callers:
 *     PciBridgeSpreadExtraResources
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_qDsiiii(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        const char *a8,
        ...)
{
  const char *v8; // rdi
  __int64 v9; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  const char *v13; // rcx
  __int64 v14; // rbx
  __int64 v16; // [rsp+108h] [rbp+67h] BYREF
  va_list va; // [rsp+108h] [rbp+67h]
  __int64 v18; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+110h] [rbp+6Fh]
  __int64 v20; // [rsp+118h] [rbp+77h] BYREF
  va_list va2; // [rsp+118h] [rbp+77h]
  va_list va3; // [rsp+120h] [rbp+7Fh] BYREF

  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v20 = va_arg(va3, _QWORD);
  v8 = a8;
  v9 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a8 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( a8[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = a8;
    if ( !a8 )
    {
      v13 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_a1d09c455ff93b59f118f63c70ef1214_Traceguids,
      48LL,
      &a6,
      8LL,
      &a7,
      4LL,
      v13,
      v12,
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
    v14 = v9 + 1;
  }
  else
  {
    v14 = 5LL;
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
           0x30u,
           &a6,
           8LL,
           &a7,
           4LL,
           v8,
           v14,
           va,
           8LL,
           va1,
           8LL,
           va2,
           8LL,
           va3,
           8LL,
           0LL);
}
