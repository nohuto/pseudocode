/*
 * XREFs of WPP_SF_s_IPV6_q @ 0x140160F84
 * Callers:
 *     WfpAleLogRemoteAddressAndProxyValidation @ 0x140126CE4 (WfpAleLogRemoteAddressAndProxyValidation.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF_s_IPV6_q(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  __int64 v5; // r8
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = -1LL;
  do
    ++v5;
  while ( aWfpalelogremot[v5] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
           a2,
           "WfpAleLogRemoteAddressAndProxyValidation",
           v5 + 1,
           a5,
           16LL,
           va,
           8LL,
           0LL);
}
