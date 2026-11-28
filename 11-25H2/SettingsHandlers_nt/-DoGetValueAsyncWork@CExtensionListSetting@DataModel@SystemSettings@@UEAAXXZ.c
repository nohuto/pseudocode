/*
 * XREFs of ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180115DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x18009C174 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x180116770 (-SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x18029F5A0 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CExtensionListSetting::DoGetValueAsyncWork(CO_MTA_USAGE_COOKIE *this)
{
  wil::details::runtime_init_wrapper *v2; // rcx
  int v3; // ebx

  v3 = RoInitialize(1LL);
  if ( v3 >= 0 )
  {
    CoIncrementMTAUsage(this + 34);
    if ( (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)(this + 35)) >= 0 )
    {
      SystemSettings::StorageSenseHandlers::CAppListHelper::SetContract(
        (SystemSettings::StorageSenseHandlers::CAppListHelper *)(this + 35),
        *((const unsigned __int16 **)this[11] + 3));
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(this + 35, 2LL, 1LL);
    }
  }
  if ( v3 >= 0 )
    RoUninitialize(v2);
}
