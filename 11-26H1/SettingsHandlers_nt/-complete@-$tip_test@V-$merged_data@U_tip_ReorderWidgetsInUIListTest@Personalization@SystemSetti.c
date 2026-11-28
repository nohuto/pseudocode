/*
 * XREFs of ?complete@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAAXXZ @ 0x18016FC54
 * Callers:
 *     ?AddShellExperienceCapability@LockScreenHelper@Personalization@SystemSettings@@SAJXZ @ 0x180157F08 (-AddShellExperienceCapability@LockScreenHelper@Personalization@SystemSettings@@SAJXZ.c)
 *     ?Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ @ 0x18015AE60 (-Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x18015B080 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_ResumeCoro$1.c)
 *     ?GetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015EC20 (-GetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x180169B20 (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 *     ?SetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18016B310 (-SetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 *     _SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability_::_1_::catch$11 @ 0x180280AD3 (_SystemSettings--Personalization--LockScreenHelper--AddShellExperienceCapability_--_1_--catch$11.c)
 * Callees:
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18008DD78 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 */

void __fastcall tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    tip2::details::shared_data<0,0,0>::complete_without_lock(v1 + 8);
}
