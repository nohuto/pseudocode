/*
 * XREFs of ?on_result@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXAEBUTipReportingInfo@@@Z @ 0x18036F5A4
 * Callers:
 *     ?on_result@?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z @ 0x18036F590 (-on_result@-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@t.c)
 * Callees:
 *     ?UccSetTipResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0PEBG2I_N@Z @ 0x18036E658 (-UccSetTipResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0PEBG2I_N@Z.c)
 *     ?get@?$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAAPEAVDefaultAssocTelemetry@@P6AXXZ@Z @ 0x18036F3D8 (-get@-$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAAPEAVDefaultAssocTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest::on_result(
        UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest *this,
        const char **a2)
{
  const unsigned __int16 *v2; // rsi
  int v3; // r15d
  const unsigned __int16 *v4; // rbp
  unsigned int v6; // r14d
  _DWORD *v8; // rcx

  v2 = (const unsigned __int16 *)&pszDefault;
  v3 = *((unsigned __int8 *)a2 + 40);
  v4 = (const unsigned __int16 *)&pszDefault;
  if ( *((_QWORD *)this + 3) )
    v4 = (const unsigned __int16 *)*((_QWORD *)this + 3);
  v6 = *((_DWORD *)this + 8);
  if ( *((_QWORD *)this + 2) )
    v2 = (const unsigned __int16 *)*((_QWORD *)this + 2);
  v8 = (_DWORD *)wil::details::static_lazy<DefaultAssocTelemetry>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_26ba034ff601ba33eca72057f0976eee_::_lambda_invoker_cdecl_)[1];
  if ( v8 )
  {
    if ( *v8 )
    {
      wil::details::static_lazy<DefaultAssocTelemetry>::get(
        (__int64)v8,
        (void (__cdecl *)())_lambda_26ba034ff601ba33eca72057f0976eee_::_lambda_invoker_cdecl_);
      DefaultAssocTelemetry::UccSetTipResult_(
        (DefaultAssocTelemetry *)*((unsigned int *)a2 + 25),
        v3,
        *((unsigned __int16 *)a2 + 21),
        a2[6],
        *((unsigned int *)a2 + 25),
        v2,
        v4,
        v6,
        *((_BYTE *)this + 36));
    }
  }
}
