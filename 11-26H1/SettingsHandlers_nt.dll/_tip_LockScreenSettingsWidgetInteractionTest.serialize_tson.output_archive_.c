/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

char __fastcall _tip_LockScreenSettingsWidgetInteractionTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  int v3; // edx
  const char *v5; // [rsp+20h] [rbp-50h] BYREF
  char v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  const char *v8; // [rsp+38h] [rbp-38h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  const char *v11; // [rsp+50h] [rbp-20h] BYREF
  char v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  *(_BYTE *)(a2 + 8) = 15;
  v9 = 7;
  v8 = "hresult";
  v10 = a1 + 60;
  v11 = "widgetInstanceEmpty";
  v13 = a1 + 56;
  v5 = "widgetDefinitionId";
  v7 = a1 + 24;
  *(_QWORD *)a2 = "interactionType";
  v3 = *(_DWORD *)(a1 + 16);
  v12 = 19;
  v6 = 18;
  tson::output_archive::saveValue((void ***)a2, v3);
  tson::output_archive::process<tson::nvp<std::wstring &>>((tson::output_archive *)a2, (__int64)&v5);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<long &>>(a2, (__int64)&v11, (__int64 *)&v8);
}
