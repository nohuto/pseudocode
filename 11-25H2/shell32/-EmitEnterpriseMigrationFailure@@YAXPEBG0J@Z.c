/*
 * XREFs of ?EmitEnterpriseMigrationFailure@@YAXPEBG0J@Z @ 0x1805FC61C
 * Callers:
 *     ??$_MigrateEnterpriseEntry@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@PEAUIMigrationContext@@PEAUHKEY__@@PEBGPEAUIQuerySource@@22A6AX2@Z@Z @ 0x1805F737C (--$_MigrateEnterpriseEntry@$$A6AXPEBG@Z@@YA-AW4MigrationEntryResult@@PEAUIMigrationContext@@PEAU.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180559D6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ??$EnterpriseMigrationFailure@AEAPEBGAEAPEBGAEAJ@DefaultAssocTelemetry@@SAXAEAPEBG0AEAJ@Z @ 0x1805FA1D0 (--$EnterpriseMigrationFailure@AEAPEBGAEAPEBGAEAJ@DefaultAssocTelemetry@@SAXAEAPEBG0AEAJ@Z.c)
 */

void __fastcall EmitEnterpriseMigrationFailure(const unsigned __int16 *a1, const unsigned __int16 *a2, int a3)
{
  const WCHAR *v3; // [rsp+30h] [rbp+8h] BYREF
  const WCHAR *v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  v4 = a2;
  v3 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  DefaultAssocTelemetry::EnterpriseMigrationFailure<unsigned short const * &,unsigned short const * &,long &>(
    &v3,
    &v4,
    &v5);
}
