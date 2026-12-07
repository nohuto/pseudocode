/*
 * XREFs of ?get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LLR@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::get_IsEnabled(
        SystemSettings::Personalization::CLockScreenPreview *this,
        CHAR *a2)
{
  unsigned __int8 v3; // bl
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD pvParam[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !SystemSettings::Personalization::IsChangingLockImageRestricted(this, a2) )
  {
    pvParam[0] = 16LL;
    pvParam[1] = 0LL;
    if ( !SystemParametersInfoW(0x42u, 0x10u, pvParam, 0) || (pvParam[0] & 0x100000000LL) == 0 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLR>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_LLR>::GetImpl'::`2'::impl,
        1u,
        v4,
        v5);
      v3 = 1;
    }
  }
  *a2 = v3;
  return 0LL;
}
