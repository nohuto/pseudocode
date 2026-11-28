/*
 * XREFs of ?get@?$static_lazy@VMSAWindowManagerLogging@@@details@wil@@QEAAPEAVMSAWindowManagerLogging@@P6AXXZ@Z @ 0x18003D4BC
 * Callers:
 *     ?Provider@MSAWindowManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18003D3F8 (-Provider@MSAWindowManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ @ 0x1800414FC (--1Completer@-$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x180111160 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<MSAWindowManagerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`MSAWindowManagerLogging::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8) && v6 )
  {
    qword_1804D42B8 = 0LL;
    dword_1804D42C4 = 0;
    v8 = &qword_1804D42B0;
    qword_1804D42B0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    v4 = &`MSAWindowManagerLogging::Instance'::`2'::wrapper;
    byte_1804D42C0 = 0;
    qword_1804D42C8 = (__int64)&`MSAWindowManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v4);
  }
  return v8;
}
