/*
 * XREFs of ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000000@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_ShareSheetViewCreationTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?serialize@?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

tson::write_buffer **__fastcall tson::output_archive::operator()<bool &>(tson::write_buffer **a1, char *a2)
{
  char v2; // si
  tson::write_buffer *v4; // rbx

  v2 = *a2;
  if ( tson::output_archive::write_type(a1, *a2 == 0, 10) )
  {
    v4 = a1[18];
    if ( *((_QWORD *)v4 + 259) < *((_QWORD *)v4 + 260) || tson::write_buffer::reserve(a1[18], 1uLL) )
    {
      *(_BYTE *)(*((_QWORD *)v4 + 259))++ = v2;
    }
  }
  return a1;
}
