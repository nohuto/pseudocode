/*
 * XREFs of ?get@?$static_lazy@VFeatureTuningTelemetryCore@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetryCore@2fc@@P6AXXZ@Z @ 0x18017D374
 * Callers:
 *     ??$FC_ConflictError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@JAEAIAEAPEBDAEAPEBDAEAPEBD@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@$$QEAJ0AEAPEBD44@Z @ 0x180177C2C (--$FC_ConflictError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@JAEAIAEAPEBDAEAPEBDAEAPEBD@FeatureTuningC.c)
 *     ??$Status@AEAIAEAY0M@D@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAIAEAY0M@D@Z @ 0x180178374 (--$Status@AEAIAEAY0M@D@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAIAEAY0M@D@Z.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x18001B1E0 (InitOnceBeginInitialize.c)
 *     atexit @ 0x1800AF600 (atexit.c)
 *     ??1Completer@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAA@XZ @ 0x18011FBE4 (--1Completer@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<fc::details::FeatureTuningTelemetryCore>::get(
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
  if ( InitOnceBeginInitialize(
         &`fc::details::FeatureTuningTelemetryCore::Instance'::`2'::wrapper,
         0,
         &v8,
         (LPVOID *)&v10)
    && v8 )
  {
    qword_1803B28B0 = 0LL;
    dword_1803B28BC = 0;
    v10 = &qword_1803B28A8;
    qword_1803B28A8 = (__int64)&tip2::details::TestInProductionTelemetry::`vftable';
    v6 = &`fc::details::FeatureTuningTelemetryCore::Instance'::`2'::wrapper;
    byte_1803B28B8 = 0;
    qword_1803B28C0 = (__int64)&`fc::details::FeatureTuningTelemetryCore::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::Completer::~Completer(&v6, v3, v4);
  }
  return v10;
}
