/*
 * XREFs of ?Instance@InputDialTraceProvider@InputDial@@KAPEAV12@XZ @ 0x18007EB68
 * Callers:
 *     ?OnErrorReported@InputDialTraceProvider@InputDial@@UEAAX_NAEBUFailureInfo@wil@@@Z @ 0x18022F8F0 (-OnErrorReported@InputDialTraceProvider@InputDial@@UEAAX_NAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x18004087C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     atexit @ 0x180111440 (atexit.c)
 */

struct InputDial::InputDialTraceProvider *InputDial::InputDialTraceProvider::Instance(void)
{
  void (*v1)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v2; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v2 = 0;
  if ( __std_init_once_begin_initialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &v2, &v3) && v2 )
  {
    qword_1804D1A38 = 0LL;
    dword_1804D1A44 = 0;
    v3 = &qword_1804D1A30;
    qword_1804D1A30 = &InputDial::InputDialTraceProvider::`vftable';
    byte_1804D1A40 = 0;
    qword_1804D1A48 = (struct _tlgProvider_t *)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804D1A30, qword_1804D1A48, v1);
    InitOnceComplete(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &qword_1804D1A30);
  }
  return (struct InputDial::InputDialTraceProvider *)v3;
}
