/*
 * XREFs of ?Instance@InputDialTraceProvider@InputDial@@KAPEAV12@XZ
 * Callers:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z
 *     ?OnErrorReported@InputDialTraceProvider@InputDial@@UEAAX_NAEBUFailureInfo@wil@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     atexit
 */

struct InputDial::InputDialTraceProvider *InputDial::InputDialTraceProvider::Instance(void)
{
  __int64 v0; // rdx
  void (*v1)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  v5 = 0;
  if ( __std_init_once_begin_initialize(
         &`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper,
         0,
         &v5,
         (LPVOID *)&v6)
    && v5 )
  {
    qword_1804323A0 = 0LL;
    dword_1804323AC = 0;
    v6 = &qword_180432398;
    qword_180432398 = (__int64)&InputDial::InputDialTraceProvider::`vftable';
    v3 = &`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper;
    byte_1804323A8 = 0;
    qword_1804323B0 = (__int64)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    v4 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v3, v0, v1);
  }
  return (struct InputDial::InputDialTraceProvider *)v6;
}
