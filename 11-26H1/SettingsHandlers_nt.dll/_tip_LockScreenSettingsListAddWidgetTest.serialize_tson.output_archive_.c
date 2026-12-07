/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z
 */

char __fastcall _tip_LockScreenSettingsListAddWidgetTest::serialize<tson::output_archive>(char *a1, __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-50h] BYREF
  char v6; // [rsp+28h] [rbp-48h]
  char *v7; // [rsp+30h] [rbp-40h]
  const char *v8; // [rsp+38h] [rbp-38h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  char *v10; // [rsp+48h] [rbp-28h]
  const char *v11; // [rsp+50h] [rbp-20h] BYREF
  char v12; // [rsp+58h] [rbp-18h]
  char *v13; // [rsp+60h] [rbp-10h]

  v9 = 7;
  v12 = 17;
  v8 = "hresult";
  v6 = 23;
  v10 = a1 + 28;
  v11 = "widgetPositionSet";
  v13 = a1 + 24;
  v5 = "existingWidgetListCount";
  v7 = a1 + 16;
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v5);
  *(_BYTE *)(a2 + 8) = 14;
  *(_QWORD *)a2 = "widgetNotFound";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, a1 + 20);
  *(_BYTE *)(a2 + 8) = 27;
  *(_QWORD *)a2 = "widgetSettingCreationFailed";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, a1 + 21);
  *(_BYTE *)(a2 + 8) = 17;
  *(_QWORD *)a2 = "widgetAddedToList";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, a1 + 22);
  *(_BYTE *)(a2 + 8) = 20;
  *(_QWORD *)a2 = "widgetReplacedInList";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, a1 + 23);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<long &>>(a2, (__int64)&v11, (__int64 *)&v8);
}
