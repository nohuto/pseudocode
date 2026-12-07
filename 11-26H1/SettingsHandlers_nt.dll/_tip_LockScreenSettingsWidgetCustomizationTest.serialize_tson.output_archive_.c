/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000@Z
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 */

tson::write_buffer **__fastcall _tip_LockScreenSettingsWidgetCustomizationTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  const char *v4; // [rsp+40h] [rbp-69h] BYREF
  char v5; // [rsp+48h] [rbp-61h]
  __int64 v6; // [rsp+50h] [rbp-59h]
  const char *v7; // [rsp+58h] [rbp-51h] BYREF
  char v8; // [rsp+60h] [rbp-49h]
  __int64 v9; // [rsp+68h] [rbp-41h]
  const char *v10; // [rsp+70h] [rbp-39h] BYREF
  char v11; // [rsp+78h] [rbp-31h]
  __int64 v12; // [rsp+80h] [rbp-29h]
  const char *v13; // [rsp+88h] [rbp-21h] BYREF
  char v14; // [rsp+90h] [rbp-19h]
  __int64 v15; // [rsp+98h] [rbp-11h]
  const char *v16; // [rsp+A0h] [rbp-9h] BYREF
  char v17; // [rsp+A8h] [rbp-1h]
  __int64 v18; // [rsp+B0h] [rbp+7h]
  const char *v19; // [rsp+B8h] [rbp+Fh] BYREF
  char v20; // [rsp+C0h] [rbp+17h]
  __int64 v21; // [rsp+C8h] [rbp+1Fh]
  const char *v22; // [rsp+D0h] [rbp+27h] BYREF
  char v23; // [rsp+D8h] [rbp+2Fh]
  __int64 v24; // [rsp+E0h] [rbp+37h]
  const char *v25; // [rsp+E8h] [rbp+3Fh] BYREF
  char v26; // [rsp+F0h] [rbp+47h]
  __int64 v27; // [rsp+F8h] [rbp+4Fh]

  v11 = 26;
  v10 = "widgetNotFoundFromProtocol";
  v14 = 39;
  v12 = a1 + 61;
  v17 = 32;
  v13 = "widgetCustomizationLaunchedFromProtocol";
  v15 = a1 + 60;
  v16 = "widgetCustomizationActionInvoked";
  v18 = a1 + 59;
  v19 = "widgetCustomizationWindowClosed";
  v21 = a1 + 58;
  v22 = "widgetRendererCreateViewFailed";
  v24 = a1 + 57;
  v25 = "widgetRendererIsNull";
  v27 = a1 + 56;
  v7 = "widgetDefinitionId";
  v9 = a1 + 24;
  v4 = "widgetSize";
  v6 = a1 + 16;
  v20 = 31;
  v23 = 30;
  v26 = 20;
  v8 = 18;
  v5 = 10;
  tson::output_archive::process<tson::nvp<unsigned int &>>((__int64)a2, (__int64 *)&v4);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v7);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           (__int64)a2,
           (__int64)&v25,
           (__int64)&v22,
           (__int64 *)&v19,
           (__int64)&v16,
           (__int64)&v13,
           (__int64)&v10);
}
