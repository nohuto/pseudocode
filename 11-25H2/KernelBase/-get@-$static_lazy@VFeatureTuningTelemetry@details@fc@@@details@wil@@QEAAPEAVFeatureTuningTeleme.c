/*
 * XREFs of ?get@?$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetry@2fc@@P6AXXZ@Z @ 0x18017D2C0
 * Callers:
 *     ?Provider@FeatureTuningTelemetry@details@fc@@SAPEBU_tlgProvider_t@@XZ @ 0x18017B94C (-Provider@FeatureTuningTelemetry@details@fc@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x18001B1E0 (InitOnceBeginInitialize.c)
 *     atexit @ 0x1800AF600 (atexit.c)
 *     ??1Completer@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAA@XZ @ 0x18011FBE4 (--1Completer@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<fc::details::FeatureTuningTelemetry>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  BOOL v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+44h] [rbp+Ch]
  __int64 *v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = HIDWORD(a1);
  v10 = 0LL;
  v8 = 0;
  if ( InitOnceBeginInitialize(&`fc::details::FeatureTuningTelemetry::Instance'::`2'::wrapper, 0, &v8, (LPVOID *)&v10)
    && v8 )
  {
    qword_1803B2900 = 0LL;
    dword_1803B290C = 0;
    v10 = &qword_1803B28F8;
    qword_1803B28F8 = (__int64)&tip2::details::TestInProductionTelemetry::`vftable';
    v6 = &`fc::details::FeatureTuningTelemetry::Instance'::`2'::wrapper;
    byte_1803B2908 = 0;
    qword_1803B2910 = (__int64)&`fc::details::FeatureTuningTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::Completer::~Completer(&v6, v3, v4);
  }
  return v10;
}
