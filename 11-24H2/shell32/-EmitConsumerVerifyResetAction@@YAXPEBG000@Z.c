/*
 * XREFs of ?EmitConsumerVerifyResetAction@@YAXPEBG000@Z @ 0x1805E5B64
 * Callers:
 *     ??$_MigrateConsumerEntry_Rotation@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@AEBUConsumerMigrationContext@@PEAUIQuerySource@@PEAUHKEY__@@PEBG3AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@A6AX3@Z@Z @ 0x1805E0760 (--$_MigrateConsumerEntry_Rotation@$$A6AXPEBG@Z@@YA-AW4MigrationEntryResult@@AEBUConsumerMigratio.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805497AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ??$ConsumerVerifyResetAction@AEAPEBGAEAPEBGAEAPEBGAEAPEBG@DefaultAssocTelemetry@@SAXAEAPEBG000@Z @ 0x1805E3628 (--$ConsumerVerifyResetAction@AEAPEBGAEAPEBGAEAPEBGAEAPEBG@DefaultAssocTelemetry@@SAXAEAPEBG000@Z.c)
 */

void __fastcall EmitConsumerVerifyResetAction(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const WCHAR *v4; // [rsp+20h] [rbp-28h] BYREF
  const WCHAR *v5; // [rsp+28h] [rbp-20h] BYREF
  const WCHAR *v6; // [rsp+30h] [rbp-18h] BYREF
  const WCHAR *v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = a1;
  v4 = &pszStart;
  v5 = L"rotation-delete";
  v6 = &pszStart;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  DefaultAssocTelemetry::ConsumerVerifyResetAction<unsigned short const * &,unsigned short const * &,unsigned short const * &,unsigned short const * &>(
    &v7,
    &v6,
    &v5,
    &v4);
}
