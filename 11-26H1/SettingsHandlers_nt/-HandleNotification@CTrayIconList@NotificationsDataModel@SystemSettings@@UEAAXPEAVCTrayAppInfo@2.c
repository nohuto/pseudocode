/*
 * XREFs of ?HandleNotification@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXPEAVCTrayAppInfo@23@@Z @ 0x1800C6860
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18003EF24 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??$Make@VCTrayIconListItem@NotificationsDataModel@SystemSettings@@AEAPEAVCTrayAppInfo@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayIconListItem@NotificationsDataModel@SystemSettings@@@12@AEAPEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@Z @ 0x1800C5324 (--$Make@VCTrayIconListItem@NotificationsDataModel@SystemSettings@@AEAPEAVCTrayAppInfo@23@@Detail.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::HandleNotification(
        SystemSettings::NotificationsDataModel::CTrayIconList *this,
        struct SystemSettings::NotificationsDataModel::CTrayAppInfo *a2)
{
  __int64 v3; // rcx
  struct SystemSettings::NotificationsDataModel::CTrayAppInfo *v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayIconListItem,SystemSettings::NotificationsDataModel::CTrayAppInfo * &>(
    &v5,
    &v4);
  v3 = v5;
  if ( v5 && *((_QWORD *)this - 7) )
  {
    if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                *((_QWORD *)this - 7),
                0,
                v5,
                1) >= 0
      && *((_BYTE *)this + 32) )
    {
      *((_BYTE *)this + 32) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::NotificationsDataModel::CTrayIconList *)((char *)this - 264),
        (const WCHAR *)&stru_180300AB0);
    }
    v3 = v5;
  }
  if ( v3 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
