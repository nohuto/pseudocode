/*
 * XREFs of ?HandleNotification@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAXH@Z @ 0x1800C6900
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_9f92fee3653201d4170fdcd481e78715_@@@Z @ 0x1800C552C (--$_Notify@V_lambda_9f92fee3653201d4170fdcd481e78715_@@@-$CSingletonHelper@PEAUAppEnumNotificati.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1800C6474 (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@.c)
 *     ?GetTrayItems@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAV?$CCoSimpleArray@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z @ 0x1800C6634 (-GetTrayItems@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAV-$CCoSim.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::HandleNotification(
        SystemSettings::NotificationsDataModel::CTrayIconListHelper *this)
{
  int TrayItems; // eax
  unsigned __int64 v3; // r8
  int v4; // eax
  __int64 v5; // rax
  __int64 *v6; // rbx
  __int64 **v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 *v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  TrayItems = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::GetTrayItems();
  if ( TrayItems < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1DD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)TrayItems);
    return;
  }
  v9 = 0LL;
  v4 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::NotificationsDataModel::CTrayAppInfo>>>::GetAt(
         v10,
         v3,
         (__int64 *)&v9);
  if ( v4 >= 0 )
  {
    v6 = v9;
    v10 = v9;
    v7 = &v10;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::_Notify<_lambda_9f92fee3653201d4170fdcd481e78715_>(
      (__int64)this - 232,
      &v7);
    if ( !v6 )
      return;
    v5 = *v6;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1E3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v4);
    if ( !v9 )
      return;
    v5 = *v9;
  }
  (*(void (**)(void))(v5 + 16))();
}
