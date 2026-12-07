/*
 * XREFs of ?get@?$static_lazy@VBlueLightReductionLogging@@@details@wil@@QEAAPEAVBlueLightReductionLogging@@P6AXXZ@Z
 * Callers:
 *     ??$DisplaySettingsChange@AEB_NAEA_N@DesktopBlueLightReductionManagerTelemetry@@SAXAEB_NAEA_N@Z
 *     ??$IdleStateFlagsChanged@II@DesktopBlueLightReductionManagerTelemetry@@SAX$$QEAI0@Z
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     atexit
 */

LPVOID __fastcall wil::details::static_lazy<BlueLightReductionLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]
  LPVOID v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = HIDWORD(a1);
  v7 = 0LL;
  v5 = 0;
  if ( __std_init_once_begin_initialize(&`BlueLightReductionLogging::Instance'::`2'::wrapper, 0, &v5, &v7) && v5 )
  {
    qword_18094A190 = 0LL;
    dword_18094A19C = 0;
    v7 = &qword_18094A188;
    qword_18094A188 = &ShellScreenClippingLogging::`vftable';
    byte_18094A198 = 0;
    qword_18094A1A0 = (struct _tlgProvider_t *)&`BlueLightReductionLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18094A188, qword_18094A1A0, v4);
    InitOnceComplete(&`BlueLightReductionLogging::Instance'::`2'::wrapper, 0, &qword_18094A188);
  }
  return v7;
}
