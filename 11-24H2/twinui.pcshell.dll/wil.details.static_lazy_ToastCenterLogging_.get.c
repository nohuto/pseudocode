/*
 * XREFs of ?get@?$static_lazy@VToastCenterLogging@@@details@wil@@QEAAPEAVToastCenterLogging@@P6AXXZ@Z
 * Callers:
 *     ??$EM_ToastCenterWindowSize@AEBHAEAHJJ@ToastCenterTelemetry@@SAXAEBHAEAH$$QEAJ2@Z
 *     ?Provider@ToastCenterLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?StopActivity@EM_PositionViewActivity@ToastCenterTelemetry@@MEAAXXZ
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     atexit
 */

LPVOID __fastcall wil::details::static_lazy<ToastCenterLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]
  LPVOID v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = HIDWORD(a1);
  v7 = 0LL;
  v5 = 0;
  if ( __std_init_once_begin_initialize(&`ToastCenterLogging::Instance'::`2'::wrapper, 0, &v5, &v7) && v5 )
  {
    qword_18094A3E0 = 0LL;
    dword_18094A3EC = 0;
    v7 = &qword_18094A3D8;
    qword_18094A3D8 = &ShellScreenClippingLogging::`vftable';
    byte_18094A3E8 = 0;
    qword_18094A3F0 = (struct _tlgProvider_t *)&`ToastCenterLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18094A3D8, qword_18094A3F0, v4);
    InitOnceComplete(&`ToastCenterLogging::Instance'::`2'::wrapper, 0, &qword_18094A3D8);
  }
  return v7;
}
