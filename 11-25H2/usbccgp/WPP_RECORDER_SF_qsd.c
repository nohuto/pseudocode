/*
 * XREFs of WPP_RECORDER_SF_qsd @ 0x14000DE6C
 * Callers:
 *     D3ColdSupportInterfaceFunctionGetD3ColdCapability @ 0x140022B50 (D3ColdSupportInterfaceFunctionGetD3ColdCapability.c)
 *     D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport @ 0x14002CB00 (D3ColdSupportInterfaceFunctionGetBusDriverD3ColdSupport.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014EE0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_qsd(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, int a5, ...)
{
  const char *v5; // rdi
  __int64 v6; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdx
  const char *v12; // rcx
  int v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  const char *v16; // [rsp+A0h] [rbp+38h]
  va_list va1; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, const char *);
  v5 = v16;
  v6 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( v16 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v16[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = v16;
    if ( !v16 )
      v12 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids,
      a4,
      (__int64 *)va,
      8LL,
      v12,
      v11,
      va1,
      4LL,
      0LL);
  }
  if ( v5 )
  {
    do
      ++v6;
    while ( v5[v6] );
  }
  if ( !v5 )
    v5 = "NULL";
  LOWORD(v13) = a4;
  return WppAutoLogTrace(a1, 4LL, 3LL, &WPP_143b4fa9842730f5eb0b1fc324b91d94_Traceguids, v13, (__int64 *)va, 8LL, v5);
}
