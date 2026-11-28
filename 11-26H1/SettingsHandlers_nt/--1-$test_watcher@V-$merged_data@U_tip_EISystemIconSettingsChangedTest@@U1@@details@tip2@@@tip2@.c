/*
 * XREFs of ??1?$test_watcher@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800C06C0
 * Callers:
 *     ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z @ 0x1800C0E80 (-SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K.c)
 *     ?SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800C0F90 (-SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Fo.c)
 *     _SystemSettings::NotificationsDataModel::EISystemIconListItem::SetValue_::_1_::dtor$0 @ 0x18027CE77 (_SystemSettings--NotificationsDataModel--EISystemIconListItem--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800C0560 (--1-$com_ptr_t@V-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@Uerr_retu.c)
 */

void __fastcall tip2::test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>::~test_watcher<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>>(
        __int64 a1)
{
  wil::com_ptr_t<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_EISystemIconSettingsChangedTest,_tip_EISystemIconSettingsChangedTest>,wil::err_returncode_policy>((void **)(a1 + 56));
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
