/*
 * XREFs of ?on_destroy@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXXZ @ 0x1800C2194
 * Callers:
 *     ??1?$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@QEAA@XZ @ 0x1800C05A0 (--1-$merged_data@U_tip_EISystemIconSettingsChangedTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@QEAA@XZ @ 0x1800C05F8 (--1-$merged_data@U_tip_EISystemIconSettingsLoadedTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801554FC (--1-$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@QEAA@XZ @ 0x18015573C (--1-$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_CopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@QEAA@XZ @ 0x18017C0B0 (--1-$merged_data@U_tip_CopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@QEAA@XZ @ 0x18017C108 (--1-$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@QEAA@XZ @ 0x18017C160 (--1-$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@QEAA@XZ @ 0x18017C1B8 (--1-$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@QEAA@XZ @ 0x18017C210 (--1-$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@QEAA@XZ.c)
 *     ??1?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@QEAA@XZ @ 0x18017C268 (--1-$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x1800C116C (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 */

void __fastcall tip2::details::shared_data<1,0,0>::on_destroy(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 240) )
  {
    if ( (*(_BYTE *)(a1 + 20) & 1) == 0 )
      tip2::details::shared_data<1,0,0>::complete_helper(a1, 4u);
  }
}
