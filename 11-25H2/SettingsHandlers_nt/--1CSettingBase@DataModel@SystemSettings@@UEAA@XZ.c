/*
 * XREFs of ??1CSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18006B37C
 * Callers:
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18006B1AC (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     ??_GCSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006B680 (--_GCSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800CFCEC (--1CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D50D4 (--1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CMagnifierLensSizeSetting::CMagnifierLensSizeSetting_::_1_::dtor$0 @ 0x1802D3F8B (_SystemSettings--DataModel--CMagnifierLensSizeSetting--CMagnifierLensSizeSetting_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x18005A974 (--1-$EventSource@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U-.c)
 */

void __fastcall SystemSettings::DataModel::CSettingBase::~CSettingBase(
        SystemSettings::DataModel::CSettingBase *this,
        volatile int *a2)
{
  Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::~EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>(
    (__int64 *)this + 16,
    a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>((__int64)this);
}
