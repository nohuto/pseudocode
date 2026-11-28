/*
 * XREFs of ?get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801433E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ @ 0x180142DFC (-GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LLR@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180142E44 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LLR@@@details@wil@@QEAAX_NW4ReportingKind.c)
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x1801A2940 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::get_IsEnabled(
        SystemSettings::Personalization::CLockScreenPreview *this,
        unsigned __int8 *a2)
{
  SystemSettings::Personalization *v3; // rcx
  unsigned __int8 v4; // bl
  __int64 v5; // r8

  v4 = 0;
  if ( !SystemSettings::Personalization::IsChangingLockImageRestricted(this)
    && !SystemSettings::Personalization::GetIsHighContrast(v3) )
  {
    v4 = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLR>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LLR>::GetImpl'::`2'::impl,
      1u,
      v5);
  }
  *a2 = v4;
  return 0LL;
}
