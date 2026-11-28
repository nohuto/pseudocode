/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x18015597C
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::catch$33 @ 0x180283AA8 (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--catch$33.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::catch$34 @ 0x180283B0D (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--catch$34.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::catch$35 @ 0x180283BA2 (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--catch$35.c)
 * Callees:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18008DE70 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1801729F8 (-reset@-$com_ptr_t@V-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSetting.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::~test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)v2 + 8);
    wil::com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>,wil::err_returncode_policy>(a1);
}
