/*
 * XREFs of ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ?EnterWait@DWM@KST@InputTraceLogging@@SAXXZ
 *     ?ExitWait@DWM@KST@InputTraceLogging@@SAXK@Z
 *     ?SignalReset@DWM@KST@InputTraceLogging@@SAXXZ
 *     ?ThreadStart@DWM@KST@InputTraceLogging@@SAXK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

const struct _tlgProvider_t *InputTraceLogging::Provider(void)
{
  BOOL v1; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v1 = 0;
  if ( InitOnceBeginInitialize(&`InputTraceLogging::Instance'::`2'::wrapper, 0, &v1, (LPVOID *)&v2) && v1 )
  {
    qword_18001E748 = 0LL;
    dword_18001E754 = 0;
    v2 = &qword_18001E740;
    qword_18001E740 = (__int64)&wil::details::FeatureLogging::`vftable';
    byte_18001E750 = 0;
    CallbackContext = &`InputTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_a8e7baa2fca040c17c3e795f3590cb07_::_lambda_invoker_cdecl_);
    qword_18001E748 = (__int64)CallbackContext;
    byte_18001E750 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)CallbackContext);
    dword_18001E754 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18001E740 + 8))(&qword_18001E740);
    InitOnceComplete(&`InputTraceLogging::Instance'::`2'::wrapper, 0, &qword_18001E740);
  }
  return (const struct _tlgProvider_t *)v2[1];
}
