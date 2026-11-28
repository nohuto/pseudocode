/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_Shell32InfoTest@CopyEngineDialogTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1804A4584
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1804AFA20 (-deserialize@-$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXAE.c)
 * Callees:
 *     ??$process@V?$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z @ 0x1802B30A0 (--$process@V-$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAK@1@@Z.c)
 */

char __fastcall CopyEngineDialogTip::_tip_Shell32InfoTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  const char *v4; // [rsp+20h] [rbp-60h] BYREF
  char v5; // [rsp+28h] [rbp-58h]
  __int64 v6; // [rsp+30h] [rbp-50h]
  const char *v7; // [rsp+38h] [rbp-48h] BYREF
  char v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  const char *v10; // [rsp+50h] [rbp-30h] BYREF
  char v11; // [rsp+58h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp-20h]
  const char *v13; // [rsp+68h] [rbp-18h] BYREF
  char v14; // [rsp+70h] [rbp-10h]
  __int64 v15; // [rsp+78h] [rbp-8h]

  v14 = 19;
  v11 = 19;
  v13 = "shell32MunVersionLS";
  v8 = 16;
  v15 = a1 + 28;
  v10 = "shell32MunVersionMS";
  v12 = a1 + 24;
  v7 = "shell32VersionLS";
  v9 = a1 + 20;
  v4 = "shell32VersionMS";
  v6 = a1 + 16;
  v5 = 16;
  tson::input_archive::process<tson::nvp<unsigned long &>>(a2, (__int64)&v4);
  tson::input_archive::process<tson::nvp<unsigned long &>>(a2, (__int64)&v7);
  tson::input_archive::process<tson::nvp<unsigned long &>>(a2, (__int64)&v10);
  return tson::input_archive::process<tson::nvp<unsigned long &>>(a2, (__int64)&v13);
}
