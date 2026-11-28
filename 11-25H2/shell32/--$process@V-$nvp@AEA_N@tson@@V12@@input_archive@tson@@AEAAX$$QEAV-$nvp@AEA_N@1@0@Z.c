/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z @ 0x1802B32B4
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1802BC5F0 (-deserialize@-$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000@Z @ 0x1802D9370 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@000@Z.c)
 *     ?deserialize@?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180406770 (-deserialize@-$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_RegionalPolicyCheckTest@GraphRecentItems@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1804D07EC (--$serialize@Vinput_archive@tson@@@_tip_RegionalPolicyCheckTest@GraphRecentItems@@QEAAXAEAVinput.c)
 *     ?deserialize@?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1804D3F70 (-deserialize@-$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@EEAAXAEAVi.c)
 *     ??$process@AEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@input_archive@tson@@AEAAXAEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@Z @ 0x1804ED1C8 (--$process@AEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@input_archive@tson@@AEA.c)
 *     ?deserialize@?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180512C20 (-deserialize@-$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@EEAAXAEAVin.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180137D48 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180137DF8 (-search@input_archive@tson@@AEAA_NXZ.c)
 */

char __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 *a3)
{
  char v3; // r9
  bool *v6; // rsi
  __int64 v7; // r8
  char *v8; // rax
  char v9; // cl
  bool v10; // al
  __int64 v11; // rax
  _BYTE *v12; // rdi
  __int64 v13; // r8
  char *v14; // rax
  char v15; // cl

  v3 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v3;
  v6 = *(bool **)(a2 + 16);
  if ( tson::input_archive::search(this) )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
    v7 = *(_QWORD *)this;
    v8 = *(char **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v8 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v7 + 24) = 1;
      goto LABEL_7;
    }
    v9 = *v8;
    *(_QWORD *)(v7 + 8) = v8 + 1;
    v10 = v9 != 0;
  }
  else
  {
    v10 = 0;
  }
  *v6 = v10;
LABEL_7:
  v11 = *a3;
  *((_BYTE *)this + 24) = *((_BYTE *)a3 + 8);
  *((_QWORD *)this + 2) = v11;
  v12 = (_BYTE *)a3[2];
  if ( !tson::input_archive::search(this) )
  {
    LOBYTE(v14) = 0;
    goto LABEL_12;
  }
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
  v13 = *(_QWORD *)this;
  v14 = *(char **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v14 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    v15 = *v14;
    *(_QWORD *)(v13 + 8) = v14 + 1;
    LOBYTE(v14) = v15 != 0;
LABEL_12:
    *v12 = (_BYTE)v14;
    return (char)v14;
  }
  *(_BYTE *)(v13 + 24) = 1;
  return (char)v14;
}
