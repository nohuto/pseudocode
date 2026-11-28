/*
 * XREFs of ?get@?$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAAPEAVDefaultAssocTelemetry@@P6AXXZ@Z @ 0x180549D4C
 * Callers:
 *     ?IsEnabled@DefaultAssocTelemetry@@SA_NE_K@Z @ 0x1805474F4 (-IsEnabled@DefaultAssocTelemetry@@SA_NE_K@Z.c)
 *     ?on_result@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXAEBUTipReportingInfo@@@Z @ 0x180549E54 (-on_result@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXAEBUTipReportingInfo@@@Z.c)
 *     ??$UccQueryTipFailureResult@IAEBGAEBQEBDAEBIPEBGPEBGAEA_NIAEAJ@DefaultAssocTelemetry@@SAX$$QEAIAEBGAEBQEBDAEBI$$QEAPEBG4AEA_N0AEAJ@Z @ 0x1805D51BC (--$UccQueryTipFailureResult@IAEBGAEBQEBDAEBIPEBGPEBGAEA_NIAEAJ@DefaultAssocTelemetry@@SAX$$QEAIA.c)
 *     ??$UccMigrationTipResult@IAEBGAEBQEBDAEBIIAEA_NAEA_NIAEAKIAEAK@DefaultAssocTelemetry@@SAX$$QEAIAEBGAEBQEBDAEBI0AEA_N40AEAK05@Z @ 0x1805E0210 (--$UccMigrationTipResult@IAEBGAEBQEBDAEBIIAEA_NAEA_NIAEAKIAEAK@DefaultAssocTelemetry@@SAX$$QEAIA.c)
 * Callees:
 *     atexit @ 0x180236BFC (atexit.c)
 *     ??1Completer@?$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAA@XZ @ 0x180545BB8 (--1Completer@-$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAA@XZ.c)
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
    qword_180749550 = 0LL;
    dword_18074955C = 0;
    v8 = &qword_180749548;
    qword_180749548 = (__int64)&DefaultAssocTelemetry::`vftable';
    v4 = &`DefaultAssocTelemetry::Instance'::`2'::wrapper;
    byte_180749558 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<DefaultAssocTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
