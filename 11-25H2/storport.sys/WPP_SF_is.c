/*
 * XREFs of WPP_SF_is
 * Callers:
 *     NvmeGetDeviceBaseEx
 *     StorpGetDeviceBase2
 *     StorPortGetDeviceBase
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 WPP_SF_is(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  const char *v3; // r9
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v7; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  const char *v9; // [rsp+80h] [rbp+28h]
  va_list va1; // [rsp+88h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _QWORD);
  v9 = va_arg(va1, const char *);
  v3 = v9;
  if ( v9 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( v9[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !v9 )
  {
    v3 = "NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9421f46af58431e573987b12f13e52f0_Traceguids,
           a2,
           (__int64 *)va,
           8LL,
           v3,
           v5,
           0LL);
}
