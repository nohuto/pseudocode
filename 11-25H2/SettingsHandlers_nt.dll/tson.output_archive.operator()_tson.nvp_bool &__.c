/*
 * XREFs of ??$?RV?$nvp@AEA_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 *     ?serialize@?$merged_data@U_tip_CopilotHardwareKeyGetPossibleValuesTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 *     ?serialize@?$merged_data@U_tip_CopilotHardwareKeyGetValueTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 *     ?serialize@?$merged_data@U_tip_CopilotHardwareKeyInitializationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 *     ?serialize@?$merged_data@U_tip_CopilotHardwareKeySetValueTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 *     ?serialize@?$merged_data@U_tip_CopilotHWKeyAppPickerDialogTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 *     ?serialize@?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 */

__int64 __fastcall tson::output_archive::operator()<tson::nvp<bool &>>(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = v2;
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a1, *(char **)(a2 + 16));
  return a1;
}
