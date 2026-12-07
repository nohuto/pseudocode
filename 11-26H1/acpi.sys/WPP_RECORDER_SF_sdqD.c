/*
 * XREFs of WPP_RECORDER_SF_sdqD
 * Callers:
 *     EnableDisableDeviceTreeRegionSpace
 *     EnableDisableRegionSpacesForDevice
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_sdqD(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, const char *a6, ...)
{
  const char *v6; // rbx
  __int64 v7; // rdi
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdx
  const char *v13; // rcx
  bool v14; // zf
  __int64 v16; // [rsp+E0h] [rbp+38h] BYREF
  va_list va; // [rsp+E0h] [rbp+38h]
  __int64 v18; // [rsp+E8h] [rbp+40h] BYREF
  va_list va1; // [rsp+E8h] [rbp+40h]
  va_list va2; // [rsp+F0h] [rbp+48h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
  v6 = a6;
  v7 = -1LL;
  v10 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( a6 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( a6[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = a6;
    if ( !a6 )
    {
      v13 = "NULL";
    }
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_88a6901df60130b0fb02f0148765b5c1_Traceguids,
      a4,
      v13,
      v12,
      (__int64 *)va,
      4LL,
      (__int64 *)va1);
  }
  v14 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v10 = v7 + 1;
    v14 = a6 == 0LL;
  }
  if ( v14 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0x15u,
           (LPGUID)&WPP_88a6901df60130b0fb02f0148765b5c1_Traceguids,
           a4,
           v6,
           v10,
           va,
           4LL,
           va1,
           8LL,
           va2,
           4LL,
           0LL);
}
