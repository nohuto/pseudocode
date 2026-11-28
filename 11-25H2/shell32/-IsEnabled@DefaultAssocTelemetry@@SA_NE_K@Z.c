/*
 * XREFs of ?IsEnabled@DefaultAssocTelemetry@@SA_NE_K@Z @ 0x180557AB0
 * Callers:
 *     ?on_result@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXAEBUTipReportingInfo@@@Z @ 0x18055A414 (-on_result@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXAEBUTipReportingInfo@@@Z.c)
 *     ??$UccQueryTipFailureResult@IAEBGAEBQEBDAEBIPEBGPEBGAEA_NIAEAJ@DefaultAssocTelemetry@@SAX$$QEAIAEBGAEBQEBDAEBI$$QEAPEBG4AEA_N0AEAJ@Z @ 0x1805EBBDC (--$UccQueryTipFailureResult@IAEBGAEBQEBDAEBIPEBGPEBGAEA_NIAEAJ@DefaultAssocTelemetry@@SAX$$QEAIA.c)
 *     ??$UccMigrationTipResult@IAEBGAEBQEBDAEBIIAEA_NAEA_NIAEAKIAEAK@DefaultAssocTelemetry@@SAX$$QEAIAEBGAEBQEBDAEBI0AEA_N40AEAK05@Z @ 0x1805F6C30 (--$UccMigrationTipResult@IAEBGAEBQEBDAEBIIAEA_NAEA_NIAEAKIAEAK@DefaultAssocTelemetry@@SAX$$QEAIA.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAAPEAVDefaultAssocTelemetry@@P6AXXZ@Z @ 0x18055A30C (-get@-$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAAPEAVDefaultAssocTelemetry@@P6AXXZ@Z.c)
 */

char __fastcall DefaultAssocTelemetry::IsEnabled(__int64 a1)
{
  __int64 v1; // rax
  char v2; // r9
  _DWORD *v3; // rcx

  v1 = wil::details::static_lazy<DefaultAssocTelemetry>::get(
         a1,
         _lambda_26ba034ff601ba33eca72057f0976eee_::_lambda_invoker_cdecl_);
  v2 = 0;
  v3 = *(_DWORD **)(v1 + 8);
  if ( v3 && *v3 )
    return tlgKeywordOn((__int64)v3, 0LL) != 0;
  return v2;
}
