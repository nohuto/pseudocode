/*
 * XREFs of ?on_result@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXAEBUTipReportingInfo@@@Z @ 0x180549E54
 * Callers:
 *     ?on_result@?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z @ 0x180549E40 (-on_result@-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@t.c)
 * Callees:
 *     ?IsEnabled@DefaultAssocTelemetry@@SA_NE_K@Z @ 0x1805474F4 (-IsEnabled@DefaultAssocTelemetry@@SA_NE_K@Z.c)
 *     ?UccSetTipResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0PEBG2I_N@Z @ 0x180549038 (-UccSetTipResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0PEBG2I_N@Z.c)
 *     ?get@?$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAAPEAVDefaultAssocTelemetry@@P6AXXZ@Z @ 0x180549D4C (-get@-$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAAPEAVDefaultAssocTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest::on_result(
        UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest *this,
        const char **a2)
{
  const unsigned __int16 *v2; // rsi
  unsigned int v3; // r14d
  const unsigned __int16 *v4; // rbp
  int v7; // r15d
  __int64 v8; // rcx

  v2 = &pszStart;
  v3 = *((_DWORD *)this + 8);
  v4 = &pszStart;
  if ( *((_QWORD *)this + 3) )
    v4 = (const unsigned __int16 *)*((_QWORD *)this + 3);
  v7 = *((unsigned __int8 *)a2 + 40);
  if ( *((_QWORD *)this + 2) )
    v2 = (const unsigned __int16 *)*((_QWORD *)this + 2);
  if ( DefaultAssocTelemetry::IsEnabled((__int64)this) )
  {
    wil::details::static_lazy<DefaultAssocTelemetry>::get(
      v8,
      (void (__cdecl *)())_lambda_26ba034ff601ba33eca72057f0976eee_::_lambda_invoker_cdecl_);
    DefaultAssocTelemetry::UccSetTipResult_(
      (DefaultAssocTelemetry *)*((unsigned int *)a2 + 25),
      v7,
      *((unsigned __int16 *)a2 + 21),
      a2[6],
      *((unsigned int *)a2 + 25),
      v2,
      v4,
      v3,
      *((_BYTE *)this + 36));
  }
}
