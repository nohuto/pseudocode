/*
 * XREFs of ?get@?$static_lazy@VCAppManagerTelemetry@@@details@wil@@QEAAPEAVCAppManagerTelemetry@@P6AXXZ@Z
 * Callers:
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?IsEnabled@CAppManagerTelemetry@@SA_NE_K@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VIamTraceLogging@@@details@wil@@QEAA@XZ
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<CAppManagerTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`CAppManagerTelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8) && v6 )
  {
    qword_180945A68 = 0LL;
    dword_180945A74 = 0;
    v8 = &qword_180945A60;
    qword_180945A60 = (__int64)&IamTraceLogging::`vftable';
    v4 = &`CAppManagerTelemetry::Instance'::`2'::wrapper;
    byte_180945A70 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<IamTraceLogging>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
