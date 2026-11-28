/*
 * XREFs of ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C0CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x18006CC30 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ??0?$test_watcher@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1800C017C (--0-$test_watcher@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800C0580 (--1-$com_ptr_t@V-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@Uerr_retur.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800C0688 (--1-$test_data_control@V-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@t.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800C06E8 (--1-$test_watcher@V-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?GetEIIconVisibility@@YAKXZ @ 0x1800C08EC (-GetEIIconVisibility@@YAKXZ.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800C1080 (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800C122C (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800C1770 (-ensure_data@-$tip_test@V-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@.c)
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800C2628 (-start@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::GetValue(
        SystemSettings::NotificationsDataModel::EISystemIconListItem *this,
        struct IInspectable **a2)
{
  _QWORD *v3; // rax
  unsigned int EIIconVisibility; // eax
  int v5; // edi
  volatile signed __int32 *v6; // rbx
  struct IInspectable *v7; // rax
  _BYTE v9[16]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v10[56]; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v11; // [rsp+68h] [rbp-8h]
  struct IInspectable *v12; // [rsp+88h] [rbp+18h] BYREF
  volatile signed __int32 *v13; // [rsp+90h] [rbp+20h] BYREF

  v13 = 0LL;
  v3 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>::ensure_data(&v13);
  tip2::details::shared_data<1,0,0>::start(*v3 + 8LL, v9);
  tip2::test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>::test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64 *)&v13);
  wil::com_ptr_t<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>,wil::err_returncode_policy>((void **)&v13);
  *a2 = 0LL;
  EIIconVisibility = GetEIIconVisibility();
  v12 = 0LL;
  v5 = SystemSettings::DataModel::PropValueHelper::CreateInt32(EIIconVisibility, &v12);
  if ( v5 >= 0 )
  {
    v7 = v12;
    v12 = 0LL;
    *a2 = v7;
    v5 = 0;
  }
  else
  {
    v6 = v11;
    v13 = v11;
    if ( v11 )
      _InterlockedIncrement(v11 + 70);
    tip2::details::shared_data<1,0,0>::begin_update(v6 + 2);
    *((_BYTE *)v6 + 273) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>::~test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>((void **)&v13);
  }
  tip2::details::shared_data<1,0,0>::complete_without_lock(v11 + 2);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v12);
  tip2::test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>::~test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>((__int64)v10);
  return (unsigned int)v5;
}
