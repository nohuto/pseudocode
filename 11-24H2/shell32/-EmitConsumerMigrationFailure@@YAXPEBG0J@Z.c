/*
 * XREFs of ?EmitConsumerMigrationFailure@@YAXPEBG0J@Z @ 0x1805E5B24
 * Callers:
 *     ??$_MigrateConsumerEntry_FirstMigration@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@AEBUConsumerMigrationContext@@PEAUIQuerySource@@PEBGA6AX2@Z@Z @ 0x1805E05F4 (--$_MigrateConsumerEntry_FirstMigration@$$A6AXPEBG@Z@@YA-AW4MigrationEntryResult@@AEBUConsumerMi.c)
 *     ??$_MigrateConsumerEntry_Rotation@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@AEBUConsumerMigrationContext@@PEAUIQuerySource@@PEAUHKEY__@@PEBG3AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@A6AX3@Z@Z @ 0x1805E0760 (--$_MigrateConsumerEntry_Rotation@$$A6AXPEBG@Z@@YA-AW4MigrationEntryResult@@AEBUConsumerMigratio.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805497AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ??$ConsumerMigrationFailure@AEAPEBGAEAPEBGAEAJ@DefaultAssocTelemetry@@SAXAEAPEBG0AEAJ@Z @ 0x1805E3578 (--$ConsumerMigrationFailure@AEAPEBGAEAPEBGAEAJ@DefaultAssocTelemetry@@SAXAEAPEBG0AEAJ@Z.c)
 */

void __fastcall EmitConsumerMigrationFailure(const unsigned __int16 *a1, const unsigned __int16 *a2, int a3)
{
  const WCHAR *v3; // [rsp+30h] [rbp+8h] BYREF
  const WCHAR *v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  v4 = a2;
  v3 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  DefaultAssocTelemetry::ConsumerMigrationFailure<unsigned short const * &,unsigned short const * &,long &>(
    &v3,
    &v4,
    &v5);
}
