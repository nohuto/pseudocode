/*
 * XREFs of ??1ThemePreviewItem@Personalization@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GThemePreviewItem@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SystemSettings::Personalization::ThemePreviewItem::~ThemePreviewItem(volatile int **this)
{
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease(this + 38);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 34));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 31));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 28));
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)this);
}
