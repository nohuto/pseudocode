/*
 * XREFs of ?get@?$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetry@2fc@@P6AXXZ@Z @ 0x18012EEE0
 * Callers:
 *     ?StartActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAXXZ @ 0x18012EDCC (-StartActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAXXZ.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VFeatureTuningTelemetry@details@fc@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1801303C4 (--1-$_TlgActivityBase@V-$ActivityData@VFeatureTuningTelemetry@details@fc@@U_TlgReflectorTag_Para.c)
 *     ??$FC_ErrorCodeRemapped@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z @ 0x180178E94 (--$FC_ErrorCodeRemapped@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTele.c)
 *     ??$FC_ParsingError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z @ 0x180178F50 (--$FC_ParsingError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry.c)
 *     ??$FC_PayloadError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z @ 0x18017900C (--$FC_PayloadError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry.c)
 *     ??$FC_ReportConfig@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$QEAPEAD@Z @ 0x1801790C8 (--$FC_ReportConfig@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$.c)
 *     ??$FC_ReportFullConfig@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$QEAPEAD@Z @ 0x180179170 (--$FC_ReportFullConfig@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA.c)
 *     ??$FC_ReportSchema@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$QEAPEAD@Z @ 0x180179218 (--$FC_ReportSchema@AEAIAEAY0EA@DPEAD@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0EA@D$$.c)
 *     ??$FC_SystemError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@details@fc@@SAXAEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@Z @ 0x1801792C0 (--$FC_SystemError@AEAIAEAY0M@DAEAW4__FC_Report_Kind@@AEAJAEAY0EA@D@FeatureTuningClientTelemetry@.c)
 *     ?NotifyFailure@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18017C3F0 (-NotifyFailure@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA.c)
 *     ?Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z @ 0x18017CCAC (-Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z.c)
 *     ?StopActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAAXXZ @ 0x18017CF90 (-StopActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAAXXZ.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x180026090 (InitOnceBeginInitialize.c)
 *     atexit @ 0x1800731E0 (atexit.c)
 *     ??1Completer@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAA@XZ @ 0x180074E70 (--1Completer@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<fc::details::FeatureTuningTelemetry>::get(__int64 a1, __int64 a2)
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
  if ( InitOnceBeginInitialize(&`fc::details::FeatureTuningTelemetry::Instance'::`2'::wrapper, 0, &v8, (LPVOID *)&v7)
    && v8 )
  {
    v5 = &`fc::details::FeatureTuningTelemetry::Instance'::`2'::wrapper;
    v7 = &qword_1803B3710;
    qword_1803B3710 = (__int64)&tip2::details::TestInProductionTelemetry::`vftable';
    qword_1803B3718 = 0LL;
    byte_1803B3720 = 0;
    dword_1803B3724 = 0;
    qword_1803B3728 = (__int64)&`fc::details::FeatureTuningTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(`fc::details::FeatureTuningTelemetry::Instance'::`2'::_lambda_1_::_lambda_invoker_cdecl_);
    v6 = 0;
    wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::Completer::~Completer(&v5, v2, v3);
  }
  return v7;
}
