/*
 * XREFs of ?NotifyResult@CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@QEAAXW4_CorpDeviceResult@@@Z
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z
 * Callees:
 *     ??$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_9f92fee3653201d4170fdcd481e78715_@@@Z
 */

void __fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::NotifyResult(__int64 a1, int a2)
{
  int v2; // [rsp+40h] [rbp+18h] BYREF
  int v3; // [rsp+44h] [rbp+1Ch]
  int *v4; // [rsp+48h] [rbp+20h] BYREF

  v3 = a2;
  v4 = &v2;
  v2 = 0;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
    a1,
    (_QWORD **)&v4);
}
