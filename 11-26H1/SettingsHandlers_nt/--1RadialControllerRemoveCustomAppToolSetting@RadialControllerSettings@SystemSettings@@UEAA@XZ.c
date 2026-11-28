/*
 * XREFs of ??1RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1802001DC
 * Callers:
 *     ??_ERadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180200260 (--_ERadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAPEAX.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::~RadialControllerRemoveCustomAppToolSetting(
        HSTRING *this)
{
  WindowsDeleteString(this[27]);
  this[27] = 0LL;
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)this);
}
