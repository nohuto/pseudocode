/*
 * XREFs of ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z @ 0x1802B1180
 * Callers:
 *     ??$process@AEAU_tip_RunDialogLaunchTipTest@@@input_archive@tson@@AEAAXAEAU_tip_RunDialogLaunchTipTest@@@Z @ 0x1802B17D4 (--$process@AEAU_tip_RunDialogLaunchTipTest@@@input_archive@tson@@AEAAXAEAU_tip_RunDialogLaunchTi.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1802BB45C (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ?deserialize@?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1804A4630 (-deserialize@-$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@deta.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1804BBDFC (--$serialize@Vinput_archive@tson@@@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXAEAVinput_arc.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_PaintWallpaperTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1804EC4CC (--$serialize@Vinput_archive@tson@@@_tip_PaintWallpaperTest@@QEAAXAEAVinput_archive@tson@@@Z.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18013FE28 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x18013FED8 (-search@input_archive@tson@@AEAA_NXZ.c)
 */

__int64 *__fastcall tson::input_archive::operator()<tson::nvp<bool &>>(__int64 *a1, __int64 a2)
{
  char v2; // r8
  bool *v4; // rdi
  __int64 v5; // r8
  char *v6; // rax
  char v7; // cl
  bool v8; // al

  v2 = *(_BYTE *)(a2 + 8);
  a1[2] = *(_QWORD *)a2;
  *((_BYTE *)a1 + 24) = v2;
  v4 = *(bool **)(a2 + 16);
  if ( !tson::input_archive::search((tson::input_archive *)a1) )
  {
    v8 = 0;
    goto LABEL_6;
  }
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a1);
  v5 = *a1;
  v6 = *(char **)(*a1 + 8);
  if ( (unsigned __int64)v6 < *(_QWORD *)(*a1 + 16) )
  {
    v7 = *v6;
    *(_QWORD *)(v5 + 8) = v6 + 1;
    v8 = v7 != 0;
LABEL_6:
    *v4 = v8;
    return a1;
  }
  *(_BYTE *)(v5 + 24) = 1;
  return a1;
}
