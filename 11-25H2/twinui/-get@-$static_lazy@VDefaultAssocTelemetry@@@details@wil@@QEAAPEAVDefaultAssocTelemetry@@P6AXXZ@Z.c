/*
 * XREFs of ?get@?$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAAPEAVDefaultAssocTelemetry@@P6AXXZ@Z @ 0x18036E6B8
 * Callers:
 *     ?on_result@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXAEBUTipReportingInfo@@@Z @ 0x18036E884 (-on_result@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     atexit @ 0x180111160 (atexit.c)
 *     ??1Completer@?$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAA@XZ @ 0x18036B458 (--1Completer@-$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<DefaultAssocTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`DefaultAssocTelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8) && v6 )
  {
    qword_1804D45A0 = 0LL;
    dword_1804D45AC = 0;
    v8 = &qword_1804D4598;
    qword_1804D4598 = (__int64)&ImmersiveIconsLogging::`vftable';
    v4 = &`DefaultAssocTelemetry::Instance'::`2'::wrapper;
    byte_1804D45A8 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<DefaultAssocTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
