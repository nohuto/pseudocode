/*
 * XREFs of AppDefaults::HashRotationV2::_anonymous_namespace_::LogMigrationMessage @ 0x1805F8210
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x18054DC20 (McTemplateU0z_EventWriteTransfer.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180559D6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 */

char __fastcall AppDefaults::HashRotationV2::_anonymous_namespace_::LogMigrationMessage(const wchar_t *a1)
{
  char result; // al
  __int64 v3; // rcx

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
    return McTemplateU0z_EventWriteTransfer(v3, &AppDefaults_MigrationInfo, a1);
  return result;
}
