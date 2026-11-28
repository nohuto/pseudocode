/*
 * XREFs of ?HandleNotification@CLockScreenPreview@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180142DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18013EE80 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_N.c)
 */

void __fastcall SystemSettings::Personalization::CLockScreenPreview::HandleNotification(__int64 a1, int a2, __int64 a3)
{
  SystemSettings::DataModel::CSettingBase *v5; // rcx
  const WCHAR *v6; // rdx

  if ( a2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
      1u,
      a3);
    if ( a2 != 6 )
      return;
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
    v6 = L"Value";
  }
  else
  {
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
    v6 = (const WCHAR *)&stru_180312188;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v6);
}
