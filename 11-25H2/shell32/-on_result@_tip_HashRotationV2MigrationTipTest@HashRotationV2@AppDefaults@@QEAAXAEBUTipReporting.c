/*
 * XREFs of ?on_result@_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@QEAAXAEBUTipReportingInfo@@@Z @ 0x1805F8EC4
 * Callers:
 *     ?on_result@?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z @ 0x1805F8EB0 (-on_result@-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@.c)
 * Callees:
 *     ??$UccMigrationTipResult@IAEBGAEBQEBDAEBIIAEA_NAEA_NIAEAKIAEAK@DefaultAssocTelemetry@@SAX$$QEAIAEBGAEBQEBDAEBI0AEA_N40AEAK05@Z @ 0x1805F6C30 (--$UccMigrationTipResult@IAEBGAEBQEBDAEBIIAEA_NAEA_NIAEAKIAEAK@DefaultAssocTelemetry@@SAX$$QEAIA.c)
 */

void __fastcall AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest::on_result(
        AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest *this,
        const struct TipReportingInfo *a2)
{
  unsigned int v2; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v3; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v4; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v5; // [rsp+88h] [rbp+20h] BYREF

  v2 = *((_DWORD *)this + 8);
  v3 = *((_DWORD *)this + 6);
  v4 = *((_DWORD *)this + 4);
  v5 = *((unsigned __int8 *)a2 + 40);
  DefaultAssocTelemetry::UccMigrationTipResult<unsigned int,unsigned short const &,char const * const &,unsigned int const &,unsigned int,bool &,bool &,unsigned int,unsigned long &,unsigned int,unsigned long &>(
    &v5,
    (unsigned __int16 *)a2 + 21,
    (const char **)a2 + 6,
    (unsigned int *)a2 + 25,
    &v4,
    (bool *)this + 20,
    (bool *)this + 21,
    &v3,
    (unsigned int *)this + 7,
    &v2,
    (unsigned int *)this + 9);
}
