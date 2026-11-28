/*
 * XREFs of WPP_SF_s_IPV6_d_IPV6_d @ 0x14015B608
 * Callers:
 *     WfpAleFastUdpInspection @ 0x14007D5C0 (WfpAleFastUdpInspection.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF_s_IPV6_d_IPV6_d(__int64 a1, __int64 a2, __int64 a3, const char *a4, __int64 a5, ...)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v8; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  __int64 v10; // [rsp+C0h] [rbp+38h]
  va_list va1; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, _QWORD);
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, __int64, __int64, __int64 *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b2cbf6cc891b318ce4a61683de826d21_Traceguids,
           15LL,
           a4,
           v6,
           a5,
           16LL,
           (__int64 *)va,
           4LL,
           v10,
           16LL,
           va1,
           4LL,
           0LL);
}
