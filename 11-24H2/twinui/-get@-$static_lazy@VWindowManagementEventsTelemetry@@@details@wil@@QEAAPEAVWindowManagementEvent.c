/*
 * XREFs of ?get@?$static_lazy@VWindowManagementEventsTelemetry@@@details@wil@@QEAAPEAVWindowManagementEventsTelemetry@@P6AXXZ@Z @ 0x1800A6738
 * Callers:
 *     ?WindowResizeDragManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@0@Z @ 0x1800A65EC (-WindowResizeDragManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@0@Z.c)
 *     ?WindowSnapManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@@Z @ 0x18010CB8C (-WindowSnapManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ @ 0x1800414EC (--1Completer@-$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x180111440 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<WindowManagementEventsTelemetry>::get(__int64 a1, void (__cdecl *a2)())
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
  if ( __std_init_once_begin_initialize(
         &`WindowManagementEventsTelemetry::Instance'::`2'::wrapper,
         0,
         &v8,
         (LPVOID *)&v10)
    && v8 )
  {
    qword_1804D3600 = 0LL;
    dword_1804D360C = 0;
    v10 = &qword_1804D35F8;
    qword_1804D35F8 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    v6 = &`WindowManagementEventsTelemetry::Instance'::`2'::wrapper;
    byte_1804D3608 = 0;
    qword_1804D3610 = (__int64)&`WindowManagementEventsTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v10;
}
