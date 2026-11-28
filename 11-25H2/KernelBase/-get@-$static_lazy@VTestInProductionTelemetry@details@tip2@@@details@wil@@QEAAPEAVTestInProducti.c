/*
 * XREFs of ?get@?$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip2@@P6AXXZ@Z @ 0x1800AF640
 * Callers:
 *     ?Provider@TestInProductionTelemetry@details@tip2@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AF620 (-Provider@TestInProductionTelemetry@details@tip2@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z @ 0x18010D46C (-IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     _onexit @ 0x1800AF710 (_onexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x1800AF764 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     InitOnceComplete @ 0x1800AF7A0 (InitOnceComplete.c)
 */

PVOID __fastcall wil::details::static_lazy<tip2::details::TestInProductionTelemetry>::get(__int64 a1, int (*a2)(void))
{
  int v3; // ecx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  PVOID v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v3 = RtlRunOnceBeginInitialize(&`tip2::details::TestInProductionTelemetry::Instance'::`2'::wrapper, 0, &v6);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
  }
  else if ( v3 == 259 )
  {
    qword_1803B2588 = 0LL;
    dword_1803B2594 = 0;
    v6 = &qword_1803B2580;
    qword_1803B2580 = &tip2::details::TestInProductionTelemetry::`vftable';
    byte_1803B2590 = 0;
    qword_1803B2598 = (struct _tlgProvider_t *)&`tip2::details::TestInProductionTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    onexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1803B2580, qword_1803B2598, v4);
    InitOnceComplete(&`tip2::details::TestInProductionTelemetry::Instance'::`2'::wrapper, 0, &qword_1803B2580);
  }
  return v6;
}
