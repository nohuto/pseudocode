/*
 * XREFs of ??1CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ
 */

void __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::~CDirectAccessCollectAndEmailLogsSetting(
        RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase(this + 30);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>((SystemSettings::DataModel::CSettingBase *)this);
}
