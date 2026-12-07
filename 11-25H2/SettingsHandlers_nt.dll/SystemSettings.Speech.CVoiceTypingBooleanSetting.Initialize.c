/*
 * XREFs of ?Initialize@CVoiceTypingBooleanSetting@Speech@SystemSettings@@IEAAJPEBUSettingDBItem@DataModel@3@@Z
 * Callers:
 *     ?CreateInstance@CVoiceTypingBooleanSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 *     ?CreateInstance@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?InitializeRegistryWatcher@CVoiceTypingBooleanSetting@Speech@SystemSettings@@AEAAJXZ
 */

__int64 __fastcall SystemSettings::Speech::CVoiceTypingBooleanSetting::Initialize(
        SystemSettings::Speech::CVoiceTypingBooleanSetting *this,
        const struct SystemSettings::DataModel::SettingDBItem *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CDVTM>::GetImpl'::`2'::impl);
  if ( a2 )
  {
    *((_QWORD *)this + 11) = *((_QWORD *)a2 + 5);
  }
  *((_QWORD *)this + 12) = a2;
  return SystemSettings::Speech::CVoiceTypingBooleanSetting::InitializeRegistryWatcher(this);
}
