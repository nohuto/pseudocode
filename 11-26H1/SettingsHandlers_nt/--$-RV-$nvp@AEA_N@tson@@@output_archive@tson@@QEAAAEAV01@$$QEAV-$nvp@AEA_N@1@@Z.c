/*
 * XREFs of ??$?RV?$nvp@AEA_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z @ 0x180179418
 * Callers:
 *     ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeyMdmPolicyTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeyMdmPolicyTest@@@1@@Z @ 0x1801791A8 (--$-RV-$nvp@AEAU_tip_CopilotHardwareKeyMdmPolicyTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$.c)
 *     ??$?RV?$nvp@AEAU_tip_CopilotHWKeyAppPickerDialogTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHWKeyAppPickerDialogTest@@@1@@Z @ 0x180179210 (--$-RV-$nvp@AEAU_tip_CopilotHWKeyAppPickerDialogTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$.c)
 *     ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeyGetPossibleValuesTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeyGetPossibleValuesTest@@@1@@Z @ 0x180179278 (--$-RV-$nvp@AEAU_tip_CopilotHardwareKeyGetPossibleValuesTest@@@tson@@@output_archive@tson@@QEAAA.c)
 *     ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeyGetValueTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeyGetValueTest@@@1@@Z @ 0x1801792E0 (--$-RV-$nvp@AEAU_tip_CopilotHardwareKeyGetValueTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$Q.c)
 *     ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeyInitializationTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeyInitializationTest@@@1@@Z @ 0x180179348 (--$-RV-$nvp@AEAU_tip_CopilotHardwareKeyInitializationTest@@@tson@@@output_archive@tson@@QEAAAEAV.c)
 *     ??$?RV?$nvp@AEAU_tip_CopilotHardwareKeySetValueTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CopilotHardwareKeySetValueTest@@@1@@Z @ 0x1801793B0 (--$-RV-$nvp@AEAU_tip_CopilotHardwareKeySetValueTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$Q.c)
 *     ??$?RV?$nvp@AEAU_tip_CountNoCbrError@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_CountNoCbrError@@@1@@Z @ 0x180250D74 (--$-RV-$nvp@AEAU_tip_CountNoCbrError@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAU_t.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x180089FE8 (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 */

__int64 __fastcall tson::output_archive::operator()<tson::nvp<bool &>>(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = a3;
  tson::output_archive::operator()<bool &>(a1, *(char **)(a2 + 16), a3);
  return a1;
}
