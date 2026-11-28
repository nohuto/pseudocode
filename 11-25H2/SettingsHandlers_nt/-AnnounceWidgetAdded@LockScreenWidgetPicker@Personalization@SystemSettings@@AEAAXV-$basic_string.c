/*
 * XREFs of ?AnnounceWidgetAdded@LockScreenWidgetPicker@Personalization@SystemSettings@@AEAAXV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801B0DA8
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1 @ 0x1801C14A0 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_0 @ 0x1801C1B90 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_0.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180042AD8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64032031@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801CA194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64032031@@@details@wil@@QEAA_NW4R.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::AnnounceWidgetAdded(
        SystemSettings::DataModel::CSettingBase *this,
        __int64 a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_64032031>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64032031>::GetImpl'::`2'::impl);
  std::wstring::assign((char *)this + 256, *(const void **)a2, *(_QWORD *)(a2 + 8));
  ++*((_DWORD *)this + 72);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180393918, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180393FD8, v5);
}
