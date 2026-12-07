/*
 * XREFs of ??1CSettingBase@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ
 *     ??_GCSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     _SystemSettings::DataModel::CMagnifierLensSizeSetting::CMagnifierLensSizeSetting_::_1_::dtor$0
 * Callees:
 *     ??1?$EventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 */

void __fastcall SystemSettings::DataModel::CSettingBase::~CSettingBase(
        SystemSettings::DataModel::CSettingBase *this,
        volatile int *a2)
{
  volatile int *v3; // rdx

  Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<SystemSettings::DataModel::ISettingItem *>,Microsoft::WRL::InvokeModeOptions<-2>>::~EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<SystemSettings::DataModel::ISettingItem *>,Microsoft::WRL::InvokeModeOptions<-2>>(
    (__int64 *)this + 16,
    a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>(
    (__int64)this,
    v3);
}
