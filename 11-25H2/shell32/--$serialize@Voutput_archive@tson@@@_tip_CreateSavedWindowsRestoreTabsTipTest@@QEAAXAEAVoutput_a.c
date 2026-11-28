/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1804C7550
 * Callers:
 *     ?serialize@?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804CF470 (-serialize@-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@EEAAXAEAV.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800E79E8 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

char __fastcall _tip_CreateSavedWindowsRestoreTabsTipTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  const char *v11; // [rsp+20h] [rbp-20h] BYREF
  char v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]

  v12 = 24;
  v11 = "registryValueEnumeration";
  v13 = a1 + 16;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v11, a3);
  v12 = 29;
  v11 = "improperlyFormattedTabSkipped";
  v13 = a1 + 17;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v11, v5);
  v12 = 32;
  v11 = "improperlyFormattedWindowSkipped";
  v13 = a1 + 18;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v11, v6);
  v12 = 18;
  v11 = "showWindowWithTabs";
  v13 = a1 + 19;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v11, v7);
  v12 = 16;
  v11 = "noRestartTabsKey";
  v13 = a1 + 20;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v11, v8);
  v12 = 18;
  v11 = "noPersistOrRestart";
  v13 = a1 + 21;
  return tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v11, v9);
}
