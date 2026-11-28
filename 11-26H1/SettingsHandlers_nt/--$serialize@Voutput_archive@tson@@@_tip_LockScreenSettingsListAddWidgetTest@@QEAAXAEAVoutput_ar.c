/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180151BB0
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180172F80 (-serialize@-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@EEAAXAEAVo.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x180089FE8 (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x18014FC44 (--$process@V-$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x180150C08 (--$process@V-$nvp@AEA_N@tson@@V-$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@$$QEA.c)
 */

char __fastcall _tip_LockScreenSettingsListAddWidgetTest::serialize<tson::output_archive>(char *a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  const char *v9; // [rsp+20h] [rbp-50h] BYREF
  char v10; // [rsp+28h] [rbp-48h]
  char *v11; // [rsp+30h] [rbp-40h]
  const char *v12; // [rsp+38h] [rbp-38h] BYREF
  char v13; // [rsp+40h] [rbp-30h]
  char *v14; // [rsp+48h] [rbp-28h]
  const char *v15; // [rsp+50h] [rbp-20h] BYREF
  char v16; // [rsp+58h] [rbp-18h]
  char *v17; // [rsp+60h] [rbp-10h]

  v13 = 7;
  v16 = 17;
  v12 = "hresult";
  v10 = 23;
  v14 = a1 + 28;
  v15 = "widgetPositionSet";
  v17 = a1 + 24;
  v9 = "existingWidgetListCount";
  v11 = a1 + 16;
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v9);
  *(_BYTE *)(a2 + 8) = 14;
  *(_QWORD *)a2 = "widgetNotFound";
  tson::output_archive::operator()<bool &>(a2, a1 + 20, v4);
  *(_BYTE *)(a2 + 8) = 27;
  *(_QWORD *)a2 = "widgetSettingCreationFailed";
  tson::output_archive::operator()<bool &>(a2, a1 + 21, v5);
  *(_BYTE *)(a2 + 8) = 17;
  *(_QWORD *)a2 = "widgetAddedToList";
  tson::output_archive::operator()<bool &>(a2, a1 + 22, v6);
  *(_BYTE *)(a2 + 8) = 20;
  *(_QWORD *)a2 = "widgetReplacedInList";
  tson::output_archive::operator()<bool &>(a2, a1 + 23, v7);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<long &>>(a2, (__int64)&v15, (__int64 *)&v12);
}
