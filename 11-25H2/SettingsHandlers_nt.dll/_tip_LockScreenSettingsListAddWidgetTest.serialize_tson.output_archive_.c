/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsListAddWidgetTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z
 */

char __fastcall _tip_LockScreenSettingsListAddWidgetTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  const char *v5; // [rsp+30h] [rbp-29h] BYREF
  char v6; // [rsp+38h] [rbp-21h]
  __int64 v7; // [rsp+40h] [rbp-19h]
  const char *v8; // [rsp+48h] [rbp-11h] BYREF
  char v9; // [rsp+50h] [rbp-9h]
  __int64 v10; // [rsp+58h] [rbp-1h]
  const char *v11; // [rsp+60h] [rbp+7h] BYREF
  char v12; // [rsp+68h] [rbp+Fh]
  __int64 v13; // [rsp+70h] [rbp+17h]
  const char *v14; // [rsp+78h] [rbp+1Fh] BYREF
  char v15; // [rsp+80h] [rbp+27h]
  __int64 v16; // [rsp+88h] [rbp+2Fh]
  const char *v17; // [rsp+90h] [rbp+37h] BYREF
  char v18; // [rsp+98h] [rbp+3Fh]
  __int64 v19; // [rsp+A0h] [rbp+47h]

  v9 = 7;
  v12 = 17;
  v8 = "hresult";
  v15 = 20;
  v10 = a1 + 28;
  v18 = 17;
  v11 = "widgetPositionSet";
  v13 = a1 + 24;
  v14 = "widgetReplacedInList";
  v16 = a1 + 23;
  v17 = "widgetAddedToList";
  v19 = a1 + 22;
  v5 = "existingWidgetListCount";
  v7 = a1 + 16;
  v6 = 23;
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v5);
  *(_BYTE *)(a2 + 8) = 14;
  *(_QWORD *)a2 = "widgetNotFound";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, (char *)(a1 + 20));
  *(_BYTE *)(a2 + 8) = 27;
  *(_QWORD *)a2 = "widgetSettingCreationFailed";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, (char *)(a1 + 21));
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a2,
           (__int64)&v17,
           (__int64)&v14,
           (__int64)&v11,
           (__int64 *)&v8);
}
