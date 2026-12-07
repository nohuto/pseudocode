/*
 * XREFs of ?AnnounceWidgetAdded@LockScreenWidgetPicker@Personalization@SystemSettings@@AEAAXV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_0
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64032031@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::AnnounceWidgetAdded(
        SystemSettings::DataModel::CSettingBase *this,
        __int64 a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_64032031>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64032031>::GetImpl'::`2'::impl);
  std::wstring::assign((char *)this + 256, *(const void **)a2, *(_QWORD *)(a2 + 8));
  ++*((_DWORD *)this + 72);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180393918);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180393FD8);
}
