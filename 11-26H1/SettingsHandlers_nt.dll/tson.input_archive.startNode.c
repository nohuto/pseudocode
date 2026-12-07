/*
 * XREFs of ?startNode@input_archive@tson@@QEAAXXZ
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
 *     ?advance@read_buffer@tson@@QEAAPEAEXZ
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

void __fastcall tson::input_archive::startNode(tson::input_archive *this)
{
  __int64 v2; // rdx
  char *v3; // rax
  char v4; // dl
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r8

  tson::input_archive::search(this);
  if ( !*((_BYTE *)this + 25) )
  {
    v3 = *(char **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v3 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      v4 = 0;
    }
    else
    {
      v4 = *v3;
    }
    if ( v4 == 3 )
    {
      tson::read_buffer::advance(*(tson::read_buffer **)this);
      v5 = *((_QWORD *)this + 17);
      if ( v5 < 0x19 )
      {
        *((_DWORD *)this + v5 + 9) = 1;
LABEL_10:
        ++*((_QWORD *)this + 17);
        return;
      }
    }
    else
    {
      LOBYTE(v2) = 1;
      tson::input_archive::consume_expected_marker((tson::read_buffer **)this, v2, 2147944029LL);
      v6 = *((_QWORD *)this + 17);
      if ( v6 < 0x19 )
      {
        *((_DWORD *)this + v6 + 9) = 0;
        goto LABEL_10;
      }
    }
    *((_BYTE *)this + 32) = 1;
  }
}
