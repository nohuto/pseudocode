/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1801A9408
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1801CDD60 (-serialize@-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@EEAAXAEAVo.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x1800E7C5C (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x1801A623C (--$process@V-$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801A7BDC (--$process@V-$nvp@AEA_N@tson@@V12@V12@V-$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N.c)
 */

char __fastcall _tip_LockScreenSettingsListAddWidgetTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r8
  const char *v7; // [rsp+30h] [rbp-29h] BYREF
  char v8; // [rsp+38h] [rbp-21h]
  __int64 v9; // [rsp+40h] [rbp-19h]
  const char *v10; // [rsp+48h] [rbp-11h] BYREF
  char v11; // [rsp+50h] [rbp-9h]
  __int64 v12; // [rsp+58h] [rbp-1h]
  const char *v13; // [rsp+60h] [rbp+7h] BYREF
  char v14; // [rsp+68h] [rbp+Fh]
  __int64 v15; // [rsp+70h] [rbp+17h]
  const char *v16; // [rsp+78h] [rbp+1Fh] BYREF
  char v17; // [rsp+80h] [rbp+27h]
  __int64 v18; // [rsp+88h] [rbp+2Fh]
  const char *v19; // [rsp+90h] [rbp+37h] BYREF
  char v20; // [rsp+98h] [rbp+3Fh]
  __int64 v21; // [rsp+A0h] [rbp+47h]

  v11 = 7;
  v14 = 17;
  v10 = "hresult";
  v17 = 20;
  v12 = a1 + 28;
  v20 = 17;
  v13 = "widgetPositionSet";
  v15 = a1 + 24;
  v16 = "widgetReplacedInList";
  v18 = a1 + 23;
  v19 = "widgetAddedToList";
  v21 = a1 + 22;
  v7 = "existingWidgetListCount";
  v9 = a1 + 16;
  v8 = 23;
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v7);
  *(_BYTE *)(a2 + 8) = 14;
  *(_QWORD *)a2 = "widgetNotFound";
  tson::output_archive::operator()<bool &>(a2, (char *)(a1 + 20), v4);
  *(_BYTE *)(a2 + 8) = 27;
  *(_QWORD *)a2 = "widgetSettingCreationFailed";
  tson::output_archive::operator()<bool &>(a2, (char *)(a1 + 21), v5);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a2,
           (__int64)&v19,
           (__int64)&v16,
           (__int64)&v13,
           (__int64 *)&v10);
}
