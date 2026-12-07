/*
 * XREFs of ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z
 * Callers:
 *     ??0EISystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ
 *     ?SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::SetRegistryValue(
        SystemSettings::NotificationsDataModel::EISystemIconListItem *this,
        volatile signed __int32 *a2,
        int a3)
{
  int v3; // edi
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  _BYTE v7[56]; // [rsp+28h] [rbp-29h] BYREF
  volatile signed __int32 *v8; // [rsp+60h] [rbp+Fh]
  _BYTE v9[56]; // [rsp+68h] [rbp+17h] BYREF
  volatile signed __int32 *v10; // [rsp+A0h] [rbp+4Fh]
  volatile signed __int32 *v11; // [rsp+C0h] [rbp+6Fh] BYREF

  v11 = a2;
  v3 = SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"EmojiAndMoreIconVisibilityState", a3);
  if ( v3 < 0 )
  {
    tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>>((struct wil::details::IFailureCallback *)v7);
    if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v8 + 2)) )
    {
      v4 = v8;
      v11 = v8;
      if ( v8 )
      {
        _InterlockedIncrement(v8 + 70);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v4 + 2));
      *((_BYTE *)v4 + 273) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>::~test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>(&v11);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v8 + 2));
    }
    else
    {
      tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>>((struct wil::details::IFailureCallback *)v9);
      v5 = v10;
      v11 = v10;
      if ( v10 )
      {
        _InterlockedIncrement(v10 + 70);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v5 + 2));
      *((_BYTE *)v5 + 273) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>::~test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>(&v11);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v10 + 2));
      tip2::test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>::~test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>((__int64)v9);
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>::~test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>((__int64)v7);
  }
  return (unsigned int)v3;
}
