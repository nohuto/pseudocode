/*
 * XREFs of ?Initialize@CVoiceTypingBooleanSetting@Speech@SystemSettings@@IEAAJPEBUSettingDBItem@DataModel@3@@Z @ 0x18012ABA8
 * Callers:
 *     ?CreateInstance@CVoiceTypingBooleanSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180129890 (-CreateInstance@CVoiceTypingBooleanSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel.c)
 *     ?CreateInstance@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801299A0 (-CreateInstance@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@Da.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012CEF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4Repo.c)
 */

__int64 __fastcall SystemSettings::Speech::CVoiceTypingBooleanSetting::Initialize(
        SystemSettings::Speech::CVoiceTypingBooleanSetting *this,
        const struct SystemSettings::DataModel::SettingDBItem *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CDVTM>::GetImpl'::`2'::impl);
  if ( a2 )
    *((_QWORD *)this + 11) = *((_QWORD *)a2 + 5);
  *((_QWORD *)this + 12) = a2;
  return SystemSettings::Speech::CVoiceTypingBooleanSetting::InitializeRegistryWatcher(this);
}
