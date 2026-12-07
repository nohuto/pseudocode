/*
 * XREFs of ?finishNode@input_archive@tson@@QEAAXXZ
 * Callers:
 *     ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 *     ??$process@AEAU_tip_ScreenTintToggledTest@@@input_archive@tson@@AEAAXAEAU_tip_ScreenTintToggledTest@@@Z
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ?deserialize@?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 *     ?deserialize@?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 */

void __fastcall tson::input_archive::finishNode(tson::input_archive *this, __int64 a2)
{
  tson::input_archive *v2; // r11
  __int64 v3; // rax
  __int64 v4; // rax

  v2 = this;
  if ( !*((_BYTE *)this + 25) )
  {
    v3 = *((_QWORD *)this + 17);
    if ( v3 )
    {
      v4 = v3 - 1;
      *((_QWORD *)this + 17) = v4;
      if ( *((_DWORD *)this + v4 + 9) == 1 )
      {
        LOBYTE(a2) = 4;
LABEL_7:
        tson::input_archive::consume_expected_marker((tson::read_buffer **)this, a2, 2147944029LL);
        goto LABEL_8;
      }
    }
    else
    {
      *((_BYTE *)this + 32) = 1;
    }
    LOBYTE(a2) = 2;
    goto LABEL_7;
  }
LABEL_8:
  *((_BYTE *)v2 + 25) = 0;
}
