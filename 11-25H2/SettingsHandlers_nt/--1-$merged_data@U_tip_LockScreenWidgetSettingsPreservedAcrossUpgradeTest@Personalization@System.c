/*
 * XREFs of ??1?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@QEAA@XZ @ 0x1801FEEB0
 * Callers:
 *     ?Release@?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@AEAAKXZ @ 0x1802000DC (-Release@-$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ @ 0x1800ECDE0 (-on_destroy@-$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ.c)
 *     ??1_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@QEAA@XZ @ 0x1801FEF54 (--1_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@QEAA@.c)
 */

void __fastcall tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>::~merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>(
        _QWORD *a1)
{
  void *v2; // rcx

  *a1 = &tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy((__int64)(a1 + 1));
  v2 = (void *)a1[49];
  a1[49] = 0LL;
  if ( v2 )
    operator delete(v2);
  SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest::~_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest((SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest *)(a1 + 32));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>((__int64)(a1 + 1));
}
