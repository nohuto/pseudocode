/*
 * XREFs of ?Release@?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@AEAAKXZ @ 0x1802000DC
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801FEE90 (--1-$com_ptr_t@V-$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personali.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1802005B8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18020089C (-reset@-$com_ptr_t@V-$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Perso.c)
 * Callees:
 *     ??1?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@QEAA@XZ @ 0x1801FEEB0 (--1-$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@System.c)
 */

__int64 __fastcall tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 96);
  if ( !v2 )
  {
    tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>::~merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
