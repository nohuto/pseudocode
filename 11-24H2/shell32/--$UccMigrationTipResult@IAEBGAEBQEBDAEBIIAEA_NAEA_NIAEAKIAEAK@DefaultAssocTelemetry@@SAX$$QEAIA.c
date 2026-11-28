/*
 * XREFs of ??$UccMigrationTipResult@IAEBGAEBQEBDAEBIIAEA_NAEA_NIAEAKIAEAK@DefaultAssocTelemetry@@SAX$$QEAIAEBGAEBQEBDAEBI0AEA_N40AEAK05@Z @ 0x1805E0210
 * Callers:
 *     ?on_result@_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@QEAAXAEBUTipReportingInfo@@@Z @ 0x1805E24A4 (-on_result@_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@QEAAXAEBUTipReporting.c)
 * Callees:
 *     ?IsEnabled@DefaultAssocTelemetry@@SA_NE_K@Z @ 0x1805474F4 (-IsEnabled@DefaultAssocTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAAPEAVDefaultAssocTelemetry@@P6AXXZ@Z @ 0x180549D4C (-get@-$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAAPEAVDefaultAssocTelemetry@@P6AXXZ@Z.c)
 *     ?UccMigrationTipResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0I_N2IKIK@Z @ 0x1805E1FBC (-UccMigrationTipResult_@DefaultAssocTelemetry@@QEAAXI_KPEBD0I_N2IKIK@Z.c)
 */

void __fastcall DefaultAssocTelemetry::UccMigrationTipResult<unsigned int,unsigned short const &,char const * const &,unsigned int const &,unsigned int,bool &,bool &,unsigned int,unsigned long &,unsigned int,unsigned long &>(
        unsigned int *a1,
        unsigned __int16 *a2,
        const char **a3,
        unsigned int *a4,
        unsigned int *a5,
        bool *a6,
        bool *a7,
        unsigned int *a8,
        unsigned int *a9,
        unsigned int *a10,
        unsigned int *a11)
{
  __int64 v15; // rcx

  if ( DefaultAssocTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<DefaultAssocTelemetry>::get(
      v15,
      (void (__cdecl *)())_lambda_26ba034ff601ba33eca72057f0976eee_::_lambda_invoker_cdecl_);
    DefaultAssocTelemetry::UccMigrationTipResult_(
      (DefaultAssocTelemetry *)*a5,
      *a1,
      *a2,
      *a3,
      *a4,
      *a5,
      *a6,
      *a7,
      *a8,
      *a9,
      *a10,
      *a11);
  }
}
