/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1801512A0
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18016FFB0 (-deserialize@-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@EEAA.c)
 * Callees:
 *     ??$process@V?$nvp@AEAW4InteractionType@@@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$nvp@AEA_N@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4InteractionType@@@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x180150730 (--$process@V-$nvp@AEAW4InteractionType@@@tson@@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@.c)
 */

__int64 __fastcall _tip_LockScreenSettingsWidgetInteractionTest::serialize<tson::input_archive>(
        __int64 a1,
        tson::input_archive *a2)
{
  const char *v3; // [rsp+30h] [rbp-9h] BYREF
  char v4; // [rsp+38h] [rbp-1h]
  __int64 v5; // [rsp+40h] [rbp+7h]
  const char *v6; // [rsp+48h] [rbp+Fh] BYREF
  char v7; // [rsp+50h] [rbp+17h]
  __int64 v8; // [rsp+58h] [rbp+1Fh]
  const char *v9; // [rsp+60h] [rbp+27h] BYREF
  char v10; // [rsp+68h] [rbp+2Fh]
  __int64 v11; // [rsp+70h] [rbp+37h]
  __int64 v12; // [rsp+78h] [rbp+3Fh] BYREF
  char v13; // [rsp+80h] [rbp+47h]
  __int64 v14; // [rsp+88h] [rbp+4Fh]

  v4 = 7;
  v7 = 19;
  v3 = "hresult";
  v10 = 18;
  v5 = a1 + 60;
  v13 = 15;
  v6 = "widgetInstanceEmpty";
  v8 = a1 + 56;
  v9 = "widgetDefinitionId";
  v11 = a1 + 24;
  v12 = (__int64)"interactionType";
  v14 = a1 + 16;
  return tson::input_archive::process<tson::nvp<enum InteractionType &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a2,
           (__int64)&v12,
           (__int64 *)&v9,
           (__int64)&v6,
           (__int64)&v3);
}
