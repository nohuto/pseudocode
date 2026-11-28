/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180150EC0
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18016FE90 (-deserialize@-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@EEAAXAEA.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x18008AC68 (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x18014FBE0 (--$process@V-$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x180150BD8 (--$process@V-$nvp@AEA_N@tson@@V-$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@$$QEAV.c)
 */

bool __fastcall _tip_LockScreenSettingsListAddWidgetTest::serialize<tson::input_archive>(__int64 a1, __int64 *a2)
{
  const char *v4; // [rsp+20h] [rbp-59h] BYREF
  char v5; // [rsp+28h] [rbp-51h]
  __int64 v6; // [rsp+30h] [rbp-49h]
  const char *v7; // [rsp+38h] [rbp-41h] BYREF
  char v8; // [rsp+40h] [rbp-39h]
  __int64 v9; // [rsp+48h] [rbp-31h]
  const char *v10; // [rsp+50h] [rbp-29h] BYREF
  char v11; // [rsp+58h] [rbp-21h]
  __int64 v12; // [rsp+60h] [rbp-19h]
  const char *v13; // [rsp+68h] [rbp-11h] BYREF
  char v14; // [rsp+70h] [rbp-9h]
  __int64 v15; // [rsp+78h] [rbp-1h]
  const char *v16; // [rsp+80h] [rbp+7h] BYREF
  char v17; // [rsp+88h] [rbp+Fh]
  __int64 v18; // [rsp+90h] [rbp+17h]
  const char *v19; // [rsp+98h] [rbp+1Fh] BYREF
  char v20; // [rsp+A0h] [rbp+27h]
  __int64 v21; // [rsp+A8h] [rbp+2Fh]
  const char *v22; // [rsp+B0h] [rbp+37h] BYREF
  char v23; // [rsp+B8h] [rbp+3Fh]
  __int64 v24; // [rsp+C0h] [rbp+47h]

  v20 = 7;
  v19 = "hresult";
  v23 = 17;
  v21 = a1 + 28;
  v17 = 20;
  v22 = "widgetPositionSet";
  v24 = a1 + 24;
  v16 = "widgetReplacedInList";
  v18 = a1 + 23;
  v13 = "widgetAddedToList";
  v15 = a1 + 22;
  v10 = "widgetSettingCreationFailed";
  v12 = a1 + 21;
  v7 = "widgetNotFound";
  v9 = a1 + 20;
  v4 = "existingWidgetListCount";
  v6 = a1 + 16;
  v14 = 17;
  v11 = 27;
  v8 = 14;
  v5 = 23;
  tson::input_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v4);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v7);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v10);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v13);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v16);
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<long &>>(a2, (__int64)&v22, (__int64)&v19);
}
