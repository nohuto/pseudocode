/*
 * XREFs of ?GetIids@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIids@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAKPEAPEAU_GUID@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CLabeledStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return SystemSettings::Speech::VoicePackageSetting::GetIids(
           (SystemSettings::Speech::VoicePackageSetting *)(a1 - 24),
           a2,
           a3);
}
