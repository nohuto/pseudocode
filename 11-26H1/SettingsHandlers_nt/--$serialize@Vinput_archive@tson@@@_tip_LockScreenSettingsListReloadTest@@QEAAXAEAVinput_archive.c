/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsListReloadTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180150FDC
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18016FEF0 (-deserialize@-$merged_data@U_tip_LockScreenSettingsListReloadTest@@U1@@details@tip2@@EEAAXAEAVin.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18008A9B8 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x18008AC68 (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x18014FBE0 (--$process@V-$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801721CC (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

bool __fastcall _tip_LockScreenSettingsListReloadTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  const char *v4; // [rsp+20h] [rbp-89h] BYREF
  char v5; // [rsp+28h] [rbp-81h]
  __int64 v6; // [rsp+30h] [rbp-79h]
  const char *v7; // [rsp+38h] [rbp-71h] BYREF
  char v8; // [rsp+40h] [rbp-69h]
  __int64 v9; // [rsp+48h] [rbp-61h]
  const char *v10; // [rsp+50h] [rbp-59h] BYREF
  char v11; // [rsp+58h] [rbp-51h]
  __int64 v12; // [rsp+60h] [rbp-49h]
  const char *v13; // [rsp+68h] [rbp-41h] BYREF
  char v14; // [rsp+70h] [rbp-39h]
  __int64 v15; // [rsp+78h] [rbp-31h]
  const char *v16; // [rsp+80h] [rbp-29h] BYREF
  char v17; // [rsp+88h] [rbp-21h]
  __int64 v18; // [rsp+90h] [rbp-19h]
  const char *v19; // [rsp+98h] [rbp-11h] BYREF
  char v20; // [rsp+A0h] [rbp-9h]
  __int64 v21; // [rsp+A8h] [rbp-1h]
  const char *v22; // [rsp+B0h] [rbp+7h] BYREF
  char v23; // [rsp+B8h] [rbp+Fh]
  __int64 v24; // [rsp+C0h] [rbp+17h]
  const char *v25; // [rsp+C8h] [rbp+1Fh] BYREF
  char v26; // [rsp+D0h] [rbp+27h]
  __int64 v27; // [rsp+D8h] [rbp+2Fh]
  const char *v28; // [rsp+E0h] [rbp+37h] BYREF
  char v29; // [rsp+E8h] [rbp+3Fh]
  __int64 v30; // [rsp+F0h] [rbp+47h]

  v29 = 7;
  v28 = "hresult";
  v26 = 20;
  v30 = a1 + 72;
  v23 = 15;
  v25 = "widgetCreationFailed";
  v20 = 21;
  v27 = a1 + 38;
  v22 = "strongRefFailed";
  v24 = a1 + 37;
  v19 = "factoryCreationFailed";
  v21 = a1 + 36;
  v16 = "removedWidgetsCount";
  v18 = a1 + 32;
  v13 = "createdWidgetsCount";
  v15 = a1 + 28;
  v10 = "matchedWidgetsCount";
  v12 = a1 + 24;
  v7 = "newWidgetListCount";
  v9 = a1 + 20;
  v4 = "existingWidgetListCount";
  v6 = a1 + 16;
  v17 = 19;
  v14 = 19;
  v11 = 19;
  v8 = 18;
  v5 = 23;
  tson::input_archive::process<tson::nvp<int &>>(a2, (__int64)&v4);
  tson::input_archive::process<tson::nvp<int &>>(a2, (__int64)&v7);
  tson::input_archive::process<tson::nvp<int &>>(a2, (__int64)&v10);
  tson::input_archive::process<tson::nvp<int &>>(a2, (__int64)&v13);
  tson::input_archive::process<tson::nvp<int &>>(a2, (__int64)&v16);
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v19);
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v22);
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v25);
  *(_BYTE *)(a2 + 24) = 25;
  *(_QWORD *)(a2 + 16) = "failedWidgetDefinitionIds";
  tson::load_nothrow((tson::input_archive *)a2);
  return tson::input_archive::process<tson::nvp<long &>>(a2, (__int64)&v28);
}
