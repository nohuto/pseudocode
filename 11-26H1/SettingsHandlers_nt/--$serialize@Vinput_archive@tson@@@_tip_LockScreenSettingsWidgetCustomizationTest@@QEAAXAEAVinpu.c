/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180151170
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18016FF50 (-deserialize@-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@EE.c)
 * Callees:
 *     ??$process@V?$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x1800BF584 (--$process@V-$nvp@AEAI@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000@Z @ 0x180150AEC (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801721CC (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

char __fastcall _tip_LockScreenSettingsWidgetCustomizationTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  const char *v4; // [rsp+40h] [rbp-59h] BYREF
  char v5; // [rsp+48h] [rbp-51h]
  __int64 v6; // [rsp+50h] [rbp-49h]
  const char *v7; // [rsp+58h] [rbp-41h] BYREF
  char v8; // [rsp+60h] [rbp-39h]
  __int64 v9; // [rsp+68h] [rbp-31h]
  const char *v10; // [rsp+70h] [rbp-29h] BYREF
  char v11; // [rsp+78h] [rbp-21h]
  __int64 v12; // [rsp+80h] [rbp-19h]
  const char *v13; // [rsp+88h] [rbp-11h] BYREF
  char v14; // [rsp+90h] [rbp-9h]
  __int64 v15; // [rsp+98h] [rbp-1h]
  const char *v16; // [rsp+A0h] [rbp+7h] BYREF
  char v17; // [rsp+A8h] [rbp+Fh]
  __int64 v18; // [rsp+B0h] [rbp+17h]
  const char *v19; // [rsp+B8h] [rbp+1Fh] BYREF
  char v20; // [rsp+C0h] [rbp+27h]
  __int64 v21; // [rsp+C8h] [rbp+2Fh]
  const char *v22; // [rsp+D0h] [rbp+37h] BYREF
  char v23; // [rsp+D8h] [rbp+3Fh]
  __int64 v24; // [rsp+E0h] [rbp+47h]

  v8 = 26;
  v7 = "widgetNotFoundFromProtocol";
  v11 = 39;
  v9 = a1 + 61;
  v14 = 32;
  v10 = "widgetCustomizationLaunchedFromProtocol";
  v17 = 31;
  v12 = a1 + 60;
  v13 = "widgetCustomizationActionInvoked";
  v15 = a1 + 59;
  v16 = "widgetCustomizationWindowClosed";
  v18 = a1 + 58;
  v19 = "widgetRendererCreateViewFailed";
  v21 = a1 + 57;
  v22 = "widgetRendererIsNull";
  v24 = a1 + 56;
  v4 = "widgetSize";
  v6 = a1 + 16;
  v20 = 30;
  v23 = 20;
  v5 = 10;
  tson::input_archive::process<tson::nvp<unsigned int &>>(a2, (__int64)&v4);
  *(_BYTE *)(a2 + 24) = 18;
  *(_QWORD *)(a2 + 16) = "widgetDefinitionId";
  tson::load_nothrow((tson::input_archive *)a2);
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           (__int64 *)a2,
           (__int64)&v22,
           (__int64)&v19,
           (__int64)&v16,
           (__int64)&v13,
           (__int64)&v10,
           (__int64)&v7);
}
