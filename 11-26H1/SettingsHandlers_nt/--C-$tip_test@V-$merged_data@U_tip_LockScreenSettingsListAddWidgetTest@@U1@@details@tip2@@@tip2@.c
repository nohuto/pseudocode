/*
 * XREFs of ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@1@XZ @ 0x180156A6C
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801580D0 (-AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSetti.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting_::_1_::catch$47 @ 0x180280C19 (_SystemSettings--Personalization--LockScreenWidgetsList--AddWidgetAndPositionToLock_ea_180280C19.c)
 * Callees:
 *     ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18008DAA4 (-begin_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1801701E8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@ti.c)
 */

__int64 *__fastcall tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx

  v3 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::ensure_data();
  v4 = *v3;
  *a2 = *v3;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 288));
  tip2::details::shared_data<0,0,0>::begin_update(*a2 + 8);
  return a2;
}
