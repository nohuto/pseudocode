/*
 * XREFs of ?get@?$static_lazy@VFeatureTuningTelemetryCore@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetryCore@2fc@@P6AXXZ@Z @ 0x18017E000
 * Callers:
 *     ??$FC_ConflictError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@JAEAIAEAPEBDAEAPEBDAEAPEBD@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@$$QEAJ0AEAPEBD44@Z @ 0x180178D8C (--$FC_ConflictError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@JAEAIAEAPEBDAEAPEBDAEAPEBD@FeatureTuningC.c)
 *     ??$Status@AEAIAEAY0M@D@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAIAEAY0M@D@Z @ 0x180179488 (--$Status@AEAIAEAY0M@D@FeatureTuningClientTelemetryCore@details@fc@@SAXAEAIAEAY0M@D@Z.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x180026090 (InitOnceBeginInitialize.c)
 *     atexit @ 0x1800731E0 (atexit.c)
 *     ??1Completer@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAA@XZ @ 0x180074E70 (--1Completer@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<fc::details::FeatureTuningTelemetryCore>::get(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  __int64 *v7; // [rsp+40h] [rbp+8h] BYREF
  BOOL v8; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+4Ch] [rbp+14h]

  v9 = HIDWORD(a2);
  v7 = 0LL;
  v8 = 0;
  if ( InitOnceBeginInitialize(
         &`fc::details::FeatureTuningTelemetryCore::Instance'::`2'::wrapper,
         0,
         &v8,
         (LPVOID *)&v7)
    && v8 )
  {
    v5 = &`fc::details::FeatureTuningTelemetryCore::Instance'::`2'::wrapper;
    v7 = &qword_1803B36C0;
    qword_1803B36C0 = (__int64)&tip2::details::TestInProductionTelemetry::`vftable';
    qword_1803B36C8 = 0LL;
    byte_1803B36D0 = 0;
    dword_1803B36D4 = 0;
    qword_1803B36D8 = (__int64)&`fc::details::FeatureTuningTelemetryCore::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(`fc::details::FeatureTuningTelemetryCore::Instance'::`2'::_lambda_1_::_lambda_invoker_cdecl_);
    v6 = 0;
    wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::Completer::~Completer(&v5, v2, v3);
  }
  return v7;
}
