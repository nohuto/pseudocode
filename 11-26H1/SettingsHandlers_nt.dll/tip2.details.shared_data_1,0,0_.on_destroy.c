/*
 * XREFs of ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ
 * Callers:
 *     ??1?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_CopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@QEAA@XZ
 * Callees:
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 */

void __fastcall tip2::details::shared_data<1,0,0>::on_destroy(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 240) )
  {
    if ( (*(_BYTE *)(a1 + 20) & 1) == 0 )
    {
      tip2::details::shared_data<1,0,0>::complete_helper(a1, 4u);
    }
  }
}
