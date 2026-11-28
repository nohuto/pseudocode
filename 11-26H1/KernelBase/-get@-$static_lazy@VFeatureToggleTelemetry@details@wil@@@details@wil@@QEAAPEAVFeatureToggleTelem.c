/*
 * XREFs of ?get@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelemetry@23@P6AXXZ@Z @ 0x1801267F4
 * Callers:
 *     ?ReportFeatureToggleUsageAssert@FeatureToggleTelemetry@details@wil@@SAXW4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIAEBUWilFailureReport@@@Z @ 0x180126698 (-ReportFeatureToggleUsageAssert@FeatureToggleTelemetry@details@wil@@SAXW4ReportProperties@23@IW4.c)
 *     ?ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@@Z @ 0x18013A1CC (-ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportPropert.c)
 *     ?ReportFeatureToggleUsage@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GAEBUWilFailureCodeLocation@@@Z @ 0x18013A688 (-ReportFeatureToggleUsage@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportPropert.c)
 *     ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x18013B348 (-should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     atexit @ 0x1800731E0 (atexit.c)
 *     ??1Completer@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAA@XZ @ 0x180074E70 (--1Completer@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

PVOID wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::get()
{
  int v0; // eax
  __int64 v1; // rdx
  void (*v2)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  PVOID Context; // [rsp+30h] [rbp-18h] BYREF

  Context = 0LL;
  v0 = RtlRunOnceBeginInitialize(&`wil::details::FeatureToggleTelemetry::Instance'::`2'::wrapper, 0, &Context);
  if ( v0 >= 0 )
  {
    if ( v0 == 259 )
    {
      v4 = &`wil::details::FeatureToggleTelemetry::Instance'::`2'::wrapper;
      Context = &qword_1803B2A20;
      qword_1803B2A20 = (__int64)&wil::TraceLoggingProvider::`vftable';
      qword_1803B2A28 = 0LL;
      byte_1803B2A30 = 0;
      dword_1803B2A34 = 0;
      qword_1803B2A38 = (__int64)&`wil::details::FeatureToggleTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(`wil::details::FeatureToggleTelemetry::Instance'::`2'::_lambda_1_::_lambda_invoker_cdecl_);
      v5 = 0;
      wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::Completer::~Completer(&v4, v1, v2);
    }
  }
  else
  {
    BaseSetLastNTError(v0);
  }
  return Context;
}
