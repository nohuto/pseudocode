/*
 * XREFs of ??1CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??1CAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAA@XZ
 *     ??_ECAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::~CAutoplayDeviceHandler(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
