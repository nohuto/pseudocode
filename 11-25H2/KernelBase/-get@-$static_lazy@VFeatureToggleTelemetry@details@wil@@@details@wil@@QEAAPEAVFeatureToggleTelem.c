/*
 * XREFs of ?get@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelemetry@23@P6AXXZ@Z @ 0x180131950
 * Callers:
 *     ?Provider@FeatureToggleTelemetry@details@wil@@SAPEBU_tlgProvider_t@@XZ @ 0x18013039C (-Provider@FeatureToggleTelemetry@details@wil@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x180131DA0 (-should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x18001B1E0 (InitOnceBeginInitialize.c)
 *     atexit @ 0x1800AF600 (atexit.c)
 *     ??1Completer@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAA@XZ @ 0x18011FBE4 (--1Completer@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 *__fastcall wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v6; // [rsp+20h] [rbp-38h] BYREF
  _RTL_RUN_ONCE *v7; // [rsp+28h] [rbp-30h] BYREF
  int v8; // [rsp+30h] [rbp-28h]
  __int64 *v9; // [rsp+38h] [rbp-20h] BYREF

  v9 = 0LL;
  v6 = 0;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureToggleTelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v9)
    && v6 )
  {
    qword_1803B1A28 = 0LL;
    dword_1803B1A34 = 0;
    v9 = &qword_1803B1A20;
    qword_1803B1A20 = (__int64)&wil::TraceLoggingProvider::`vftable';
    v7 = &`wil::details::FeatureToggleTelemetry::Instance'::`2'::wrapper;
    byte_1803B1A30 = 0;
    qword_1803B1A38 = (__int64)&`wil::details::FeatureToggleTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v8 = 0;
    wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::Completer::~Completer(&v7, v3, v4);
  }
  return v9;
}
