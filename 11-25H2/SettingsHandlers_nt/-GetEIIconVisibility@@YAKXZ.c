/*
 * XREFs of ?GetEIIconVisibility@@YAKXZ @ 0x180119F88
 * Callers:
 *     ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18011A370 (-GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@.c)
 *     ?SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18011A600 (-SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0A14 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x180118D2C (--$open_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@de.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180119D28 (--1-$test_data_control@V-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@t.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180119D88 (--1-$test_watcher@V-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18011A6DC (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18011A884 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18011B238 (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 */

__int64 GetEIIconVisibility(void)
{
  __int64 result; // rax
  volatile signed __int32 *v1; // rbx
  _BYTE v2[56]; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v3; // [rsp+58h] [rbp-10h]
  unsigned int v4; // [rsp+70h] [rbp+8h] BYREF
  volatile signed __int32 *v5; // [rsp+78h] [rbp+10h] BYREF

  v4 = 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"EmojiAndMoreIconVisibilityState", &v4) < 0 )
  {
    tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>>((struct wil::details::IFailureCallback *)v2);
    if ( (unsigned __int8)tip2::details::shared_data<1,0,0>::is_running(v3 + 2) )
    {
      v1 = v3;
      v5 = v3;
      if ( v3 )
        _InterlockedIncrement(v3 + 70);
      tip2::details::shared_data<1,0,0>::begin_update(v1 + 2);
      *((_BYTE *)v1 + 272) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>::~test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>((void **)&v5);
      tip2::details::shared_data<1,0,0>::complete_without_lock(v3 + 2);
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>::~test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsLoadedTest,_tip_EISystemIconSettingsLoadedTest>>((__int64)v2);
    return 0LL;
  }
  result = v4;
  if ( v4 >= 3 )
    return 0LL;
  return result;
}
