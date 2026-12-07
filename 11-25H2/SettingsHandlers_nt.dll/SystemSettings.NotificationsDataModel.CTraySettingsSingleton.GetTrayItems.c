/*
 * XREFs of ?GetTrayItems@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAV?$CCoSimpleArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z
 * Callers:
 *     ?EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ
 *     ?HandleNotification@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAXH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::GetTrayItems(__int64 a1, _QWORD *a2)
{
  if ( !HIBYTE(word_18041D7E0) )
  {
    return 2147947423LL;
  }
  *a2 = qword_18041D7D8 + 40;
  return 0LL;
}
