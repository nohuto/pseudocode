/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_SpotlightNextInvokeTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@AEA_N@input_archive@tson@@AEAAXAEA_N@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 */

char __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<long &>>(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r9

  v3 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v3;
  tson::input_archive::process<bool &>((tson::input_archive *)a1, *(_BYTE **)(a2 + 16));
  return tson::input_archive::process<tson::nvp<long &>>(a1, a3);
}
