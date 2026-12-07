/*
 * XREFs of ?get@?$static_lazy@VGamingOverlayTelemetry@@@details@wil@@QEAAPEAVGamingOverlayTelemetry@@P6AXXZ@Z
 * Callers:
 *     ?Provider@GamingOverlayTelemetry@@SAPEBU_tlgProvider_t@@XZ
 * Callees:
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<GamingOverlayTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  __int64 *v8; // [rsp+30h] [rbp-28h] BYREF
  BOOL v9; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  v9 = 0;
  if ( __std_init_once_begin_initialize(&`GamingOverlayTelemetry::Instance'::`2'::wrapper, 0, &v9, (LPVOID *)&v8) && v9 )
  {
    qword_18095D5E0 = 0LL;
    dword_18095D5EC = 0;
    v8 = &qword_18095D5D8;
    qword_18095D5D8 = (__int64)&ImmersiveIconsLogging::`vftable';
    v6 = &`GamingOverlayTelemetry::Instance'::`2'::wrapper;
    byte_18095D5E8 = 0;
    qword_18095D5F0 = (__int64)&`GamingOverlayTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v8;
}
