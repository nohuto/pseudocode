/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z @ 0x1802B338C
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1802BD6E0 (-serialize@-$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000@Z @ 0x1802D9460 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@000@Z.c)
 *     ?serialize@?$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180406AF0 (-serialize@-$merged_data@U_tip_ConfirmationDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@.c)
 *     ??$?RAEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@Z @ 0x1804D0008 (--$-RAEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@output_archive@tson@@QEAAAEAV01@AEAU_ti.c)
 *     ?serialize@?$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804D4450 (-serialize@-$merged_data@U_tip_SetShowFileRecommendationsTipTest@@U1@@details@tip2@@EEAAXAEAVout.c)
 *     ??$process@AEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@output_archive@tson@@AEAAXAEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@Z @ 0x1804ED268 (--$process@AEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@output_archive@tson@@AE.c)
 *     ??$?RV?$nvp@AEAU_tip_DesktopSpotlightReOnboardingTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_DesktopSpotlightReOnboardingTest@@@1@@Z @ 0x180507EA4 (--$-RV-$nvp@AEAU_tip_DesktopSpotlightReOnboardingTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800E79E8 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(
        tson::output_archive *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r8

  tson::output_archive::process<tson::nvp<bool &>>(a1, a2, a3);
  return tson::output_archive::process<tson::nvp<bool &>>(a1, a3, v5);
}
