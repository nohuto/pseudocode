/*
 * XREFs of ?GetTrayItems@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAV?$CCoSimpleArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z
 * Callers:
 *     ?EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ
 *     ?HandleNotification@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAXH@Z
 * Callees:
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 */

__int64 SystemSettings::NotificationsDataModel::CTraySettingsSingleton::GetTrayItems()
{
  _QWORD *v0; // rdx

  if ( !std::_Atomic_storage<bool,1>::load((__int64)byte_1803A6A21) )
  {
    return 2147947423LL;
  }
  *v0 = qword_1803A6A18 + 40;
  return 0LL;
}
