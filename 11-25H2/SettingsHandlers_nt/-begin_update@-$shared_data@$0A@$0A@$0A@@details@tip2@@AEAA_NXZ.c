/*
 * XREFs of ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800EBD10
 * Callers:
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E9C20 (-DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?log_failure@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x1800ECCCC (-log_failure@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@1@XZ @ 0x180128958 (--C-$tip_test@V-$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@@.c)
 *     ?SetValue@CVoiceTypingBooleanSetting@Speech@SystemSettings@@MEAAJ_N@Z @ 0x18012CAD0 (-SetValue@CVoiceTypingBooleanSetting@Speech@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAAJK@Z @ 0x18012CBF0 (-SetValue@CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAAJK@Z.c)
 *     ??0?$test_data_control@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1801AB5E0 (--0-$test_data_control@V-$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@ti.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@1@XZ @ 0x1801AE654 (--C-$tip_test@V-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@@1@XZ @ 0x1801AE690 (--C-$tip_test@V-$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@@tip2@@QE.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@1@XZ @ 0x1801AE6CC (--C-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@1@XZ @ 0x1801AE708 (--C-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@t.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@1@XZ @ 0x1801AE770 (--C-$tip_test@V-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U1.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@1@XZ @ 0x1801F4C98 (--C-$tip_test@V-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@QEAA-AV.c)
 *     ?EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings@@SAXI@Z @ 0x1801FF540 (-EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings.c)
 *     ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x1802A710C (-MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z.c)
 *     _SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability_::_1_::catch$11 @ 0x1802DA53C (_SystemSettings--Personalization--LockScreenHelper--AddShellExperienceCapability_--_1_--catch$11.c)
 * Callees:
 *     <none>
 */

bool __fastcall tip2::details::shared_data<0,0,0>::begin_update(__int64 a1)
{
  int v2; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  v2 = *(_DWORD *)(a1 + 64);
  ++*(_DWORD *)(a1 + 232);
  return (v2 & 0x100) == 0;
}
