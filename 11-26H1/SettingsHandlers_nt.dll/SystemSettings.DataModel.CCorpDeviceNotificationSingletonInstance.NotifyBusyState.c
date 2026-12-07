/*
 * XREFs of ?NotifyBusyState@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAX_N@Z
 * Callers:
 *     ?DeviceManagementWorker@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAAJXZ
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z
 *     wil::details::ScopeExitFn__lambda_86e6b85f93865c9b7455b7e4216c9b93___::_ScopeExitFn__lambda_86e6b85f93865c9b7455b7e4216c9b93___
 * Callees:
 *     ??$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_9f92fee3653201d4170fdcd481e78715_@@@Z
 */

void __fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyBusyState(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this,
        char a2)
{
  __int64 v2; // [rsp+40h] [rbp+18h] BYREF
  __int64 *v3; // [rsp+48h] [rbp+20h] BYREF

  v2 = 4LL;
  BYTE4(v2) = a2;
  v3 = &v2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
    (__int64)this,
    &v3);
}
