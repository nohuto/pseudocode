/*
 * XREFs of ??1CSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180020190
 * Callers:
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18001FCD4 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     ??_GCSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800206A0 (--_GCSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18007914C (--1CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ @ 0x18017C4EC (--1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CMagnifierLensSizeSetting::CMagnifierLensSizeSetting_::_1_::dtor$0 @ 0x18027AC4D (_SystemSettings--DataModel--CMagnifierLensSizeSetting--CMagnifierLensSizeSetting_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$EventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x18001FDBC (--1-$EventSource@U-$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collec.c)
 */

void __fastcall SystemSettings::DataModel::CSettingBase::~CSettingBase(SystemSettings::DataModel::CSettingBase *this)
{
  Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<SystemSettings::DataModel::ISettingItem *>,Microsoft::WRL::InvokeModeOptions<-2>>::~EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<SystemSettings::DataModel::ISettingItem *>,Microsoft::WRL::InvokeModeOptions<-2>>((__int64 *)this + 16);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>((__int64)this);
}
