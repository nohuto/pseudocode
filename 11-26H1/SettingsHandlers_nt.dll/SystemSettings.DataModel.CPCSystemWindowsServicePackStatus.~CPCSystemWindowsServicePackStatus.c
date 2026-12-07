/*
 * XREFs of ??1CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ECPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 */

void __fastcall SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::~CPCSystemWindowsServicePackStatus(
        HSTRING *this)
{
  Windows::Internal::String::~String(this + 26);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)this);
}
