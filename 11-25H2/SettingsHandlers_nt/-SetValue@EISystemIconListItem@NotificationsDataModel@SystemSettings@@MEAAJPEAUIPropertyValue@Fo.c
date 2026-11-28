/*
 * XREFs of ?SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18011A600
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EmojiAndMoreIconSettingsChanged@AEAHAEAH@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAXAEAH0@Z @ 0x180118868 (--$EmojiAndMoreIconSettingsChanged@AEAHAEAH@NotificationSettingsDesktopTelemetry@NotificationsDa.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x1801194BC (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180119CF0 (--1-$test_data_control@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180119D60 (--1-$test_watcher@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@.c)
 *     ?GetEIIconVisibility@@YAKXZ @ 0x180119F88 (-GetEIIconVisibility@@YAKXZ.c)
 *     ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z @ 0x18011A4F0 (-SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18011A6DC (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18011A884 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::SetValue(
        SystemSettings::NotificationsDataModel::EISystemIconListItem *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  volatile signed __int32 *v3; // rdx
  SystemSettings::NotificationsDataModel::EISystemIconListItem *v4; // rcx
  int v5; // edi
  volatile signed __int32 *v6; // rbx
  int v7; // eax
  int v8; // ebx
  _BYTE v10[56]; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int32 *v11; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int v13; // [rsp+88h] [rbp+28h] BYREF
  int EIIconVisibility; // [rsp+90h] [rbp+30h] BYREF
  volatile signed __int32 *v15; // [rsp+98h] [rbp+38h] BYREF

  EIIconVisibility = GetEIIconVisibility();
  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>>((struct wil::details::IFailureCallback *)v10);
  v13 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(*(_QWORD *)a2 + 88LL))(
         a2,
         &v13);
  if ( v5 >= 0 )
  {
    v7 = SystemSettings::NotificationsDataModel::EISystemIconListItem::SetRegistryValue(v4, v3, v13);
    v8 = v7;
    if ( v7 >= 0 )
    {
      tip2::details::shared_data<1,0,0>::complete_without_lock(v11 + 2);
      SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::EmojiAndMoreIconSettingsChanged<int &,int &>(
        &EIIconVisibility,
        (int *)&v13);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\eisystemiconlistitem.cpp",
        (const char *)(unsigned int)v7);
      v5 = v8;
    }
  }
  else
  {
    v6 = v11;
    v15 = v11;
    if ( v11 )
      _InterlockedIncrement(v11 + 70);
    tip2::details::shared_data<1,0,0>::begin_update(v6 + 2);
    *((_BYTE *)v6 + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>::~test_data_control<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>((void **)&v15);
    tip2::details::shared_data<1,0,0>::complete_without_lock(v11 + 2);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>::~test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>((__int64)v10);
  return (unsigned int)v5;
}
