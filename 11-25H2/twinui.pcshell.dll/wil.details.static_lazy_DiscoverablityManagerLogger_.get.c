/*
 * XREFs of ?get@?$static_lazy@VDiscoverablityManagerLogger@@@details@wil@@QEAAPEAVDiscoverablityManagerLogger@@P6AXXZ@Z
 * Callers:
 *     ?Provider@DiscoverablityManagerLogger@@SAPEBU_tlgProvider_t@@XZ
 * Callees:
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<DiscoverablityManagerLogger>::get(__int64 a1, void (__cdecl *a2)())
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
  if ( __std_init_once_begin_initialize(&`DiscoverablityManagerLogger::Instance'::`2'::wrapper, 0, &v8, (LPVOID *)&v10)
    && v8 )
  {
    qword_1809615E8 = 0LL;
    dword_1809615F4 = 0;
    v10 = &qword_1809615E0;
    qword_1809615E0 = (__int64)&ShellScreenClippingLogging::`vftable';
    v6 = &`DiscoverablityManagerLogger::Instance'::`2'::wrapper;
    byte_1809615F0 = 0;
    qword_1809615F8 = (__int64)&`DiscoverablityManagerLogger::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v10;
}
