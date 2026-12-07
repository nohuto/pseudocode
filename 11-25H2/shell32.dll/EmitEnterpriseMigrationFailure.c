/*
 * XREFs of ?EmitEnterpriseMigrationFailure@@YAXPEBG0J@Z
 * Callers:
 *     ??$_MigrateEnterpriseEntry@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@PEAUIMigrationContext@@PEAUHKEY__@@PEBGPEAUIQuerySource@@22A6AX2@Z@Z
 * Callees:
 *     ??$EnterpriseMigrationFailure@AEAPEBGAEAPEBGAEAJ@DefaultAssocTelemetry@@SAXAEAPEBG0AEAJ@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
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
