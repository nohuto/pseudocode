/*
 * XREFs of ?GetMigrationBaselineSubKey@@YAPEBGXZ @ 0x1805F7F7C
 * Callers:
 *     ??$MigrateToHashRotationV2Enterprise@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBGA6AX2@Z@Z @ 0x1805F5A44 (--$MigrateToHashRotationV2Enterprise@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBGA6A.c)
 *     ??$MigrateUserChoicesConsumer@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBGIA6AX2@Z@Z @ 0x1805F5DAC (--$MigrateUserChoicesConsumer@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBGIA6AX2@Z@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ @ 0x1801C1630 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180559D6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAA_NXZ @ 0x1805F2F3C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAA_NXZ.c)
 *     ?IsMigrationMarkerSetForBaseline@userChoiceMigrationDetails@@YA_NPEBG@Z @ 0x1805F80C0 (-IsMigrationMarkerSetForBaseline@userChoiceMigrationDetails@@YA_NPEBG@Z.c)
 */

const unsigned __int16 *GetMigrationBaselineSubKey(void)
{
  const unsigned __int16 *v0; // rdx
  bool IsMigrationMarkerSetForBaseline; // bl
  const unsigned __int16 *v2; // rdx
  bool v3; // zf
  const unsigned __int16 *result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62419600>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62419600>::GetImpl'::`2'::impl) )
    goto LABEL_4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  IsMigrationMarkerSetForBaseline = userChoiceMigrationDetails::IsMigrationMarkerSetForBaseline(L"ConsumerMigrated", v0);
  if ( !userChoiceMigrationDetails::IsMigrationMarkerSetForBaseline(L"EnterpriseMigrated", v2) )
  {
    if ( IsMigrationMarkerSetForBaseline )
      return L"UserChoiceConsumer\\ProgId";
LABEL_4:
    v3 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) == 0;
    result = L"UserChoiceLatest\\ProgId";
    if ( !v3 )
      return result;
    return L"UserChoice";
  }
  if ( IsMigrationMarkerSetForBaseline )
    goto LABEL_4;
  return L"UserChoice";
}
