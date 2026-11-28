/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180151F38
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180173190 (-serialize@-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@EEAAXA.c)
 * Callees:
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x18008F048 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18014FFD4 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@@outpu.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x180150C08 (--$process@V-$nvp@AEA_N@tson@@V-$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@$$QEA.c)
 */

char __fastcall _tip_LockScreenSettingsWidgetInteractionTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  const char *v6; // [rsp+20h] [rbp-50h] BYREF
  char v7; // [rsp+28h] [rbp-48h]
  __int64 v8; // [rsp+30h] [rbp-40h]
  const char *v9; // [rsp+38h] [rbp-38h] BYREF
  char v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  const char *v12; // [rsp+50h] [rbp-20h] BYREF
  char v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]

  *(_BYTE *)(a2 + 8) = 15;
  v10 = 7;
  v9 = "hresult";
  v11 = a1 + 60;
  v12 = "widgetInstanceEmpty";
  v14 = a1 + 56;
  v6 = "widgetDefinitionId";
  v8 = a1 + 24;
  *(_QWORD *)a2 = "interactionType";
  v4 = *(unsigned int *)(a1 + 16);
  v13 = 19;
  v7 = 18;
  tson::output_archive::saveValue((void ***)a2, v4, a3);
  tson::output_archive::process<tson::nvp<std::wstring &>>((tson::output_archive *)a2, (__int64)&v6);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<long &>>(a2, (__int64)&v12, (__int64 *)&v9);
}
