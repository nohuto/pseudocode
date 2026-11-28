/*
 * XREFs of ??1LockedCallback@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18005BC60
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification___::_Notify__lambda_9f92fee3653201d4170fdcd481e78715____::_1_::dtor$2 @ 0x1802C7E20 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--StorageSenseHandlers--AppEnumNotifi.c)
 *     _SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d____::_1_::dtor$2 @ 0x1802CA5B0 (_SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_26cad52d00b42b5_ea_1802CA5B0.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::LockedCallback::~LockedCallback(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *(RTL_SRWLOCK **)(a1 + 8);
  if ( v1 )
    ReleaseSRWLockShared(v1);
}
