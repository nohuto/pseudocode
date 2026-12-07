/*
 * XREFs of ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??1CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??_GCDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase(RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::`vftable';
  if ( LOBYTE(this[4].Ptr) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
      (__int64)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
      this);
  }
}
