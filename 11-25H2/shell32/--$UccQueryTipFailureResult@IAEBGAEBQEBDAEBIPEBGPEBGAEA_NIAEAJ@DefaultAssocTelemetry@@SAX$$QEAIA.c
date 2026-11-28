/*
 * XREFs of ??$UccQueryTipFailureResult@IAEBGAEBQEBDAEBIPEBGPEBGAEA_NIAEAJ@DefaultAssocTelemetry@@SAX$$QEAIAEBGAEBQEBDAEBI$$QEAPEBG4AEA_N0AEAJ@Z @ 0x1805EBBDC
 * Callers:
 *     ?on_result@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAAXAEBUTipReportingInfo@@@Z @ 0x1805F3534 (-on_result@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAAXAEBUTipReportingInfo@@.c)
 * Callees:
 *     ?IsEnabled@DefaultAssocTelemetry@@SA_NE_K@Z @ 0x180557AB0 (-IsEnabled@DefaultAssocTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAAPEAVDefaultAssocTelemetry@@P6AXXZ@Z @ 0x18055A30C (-get@-$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAAPEAVDefaultAssocTelemetry@@P6AXXZ@Z.c)
 *     ?UccQueryTipFailureResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0PEBG2_NIJ@Z @ 0x1805F2710 (-UccQueryTipFailureResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0PEBG2_NIJ@Z.c)
 */

void __fastcall DefaultAssocTelemetry::UccQueryTipFailureResult<unsigned int,unsigned short const &,char const * const &,unsigned int const &,unsigned short const *,unsigned short const *,bool &,unsigned int,long &>(
        unsigned int *a1,
        unsigned __int16 *a2,
        const char **a3,
        unsigned int *a4,
        DefaultAssocTelemetry **a5,
        const unsigned __int16 **a6,
        bool *a7,
        unsigned int *a8,
        int *a9)
{
  __int64 v13; // rcx

  if ( DefaultAssocTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<DefaultAssocTelemetry>::get(
      v13,
      (void (__cdecl *)())_lambda_26ba034ff601ba33eca72057f0976eee_::_lambda_invoker_cdecl_);
    DefaultAssocTelemetry::UccQueryTipFailureResult_(
      *a5,
      *a1,
      *a2,
      *a3,
      *a4,
      (const unsigned __int16 *)*a5,
      *a6,
      *a7,
      *a8,
      *a9);
  }
}
