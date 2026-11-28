/*
 * XREFs of ??1AltTabFilter@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801E2618
 * Callers:
 *     ??_EAltTabFilter@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801E3730 (--_EAltTabFilter@MultiTasking@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x18005AEA4 (--1cloud_store@wil@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::MultiTasking::AltTabFilter::~AltTabFilter(
        SystemSettings::MultiTasking::AltTabFilter *this)
{
  wil::cloud_store::~cloud_store((SystemSettings::MultiTasking::AltTabFilter *)((char *)this + 224));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
