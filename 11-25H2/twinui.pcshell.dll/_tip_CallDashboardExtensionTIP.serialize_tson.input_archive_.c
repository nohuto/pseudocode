/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_CallDashboardExtensionTIP@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@AEA_N@input_archive@tson@@AEAAXAEA_N@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

char __fastcall _tip_CallDashboardExtensionTIP::serialize<tson::input_archive>(_BYTE *a1, __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-50h] BYREF
  char v6; // [rsp+28h] [rbp-48h]
  _BYTE *v7; // [rsp+30h] [rbp-40h]
  const char *v8; // [rsp+38h] [rbp-38h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  _BYTE *v10; // [rsp+48h] [rbp-28h]
  const char *v11; // [rsp+50h] [rbp-20h] BYREF
  char v12; // [rsp+58h] [rbp-18h]
  _BYTE *v13; // [rsp+60h] [rbp-10h]

  *(_BYTE *)(a2 + 24) = 24;
  v9 = 11;
  v8 = "extensionId";
  v12 = 12;
  v10 = a1 + 88;
  v11 = "scenarioName";
  v13 = a1 + 56;
  v5 = "hr";
  v7 = a1 + 20;
  *(_QWORD *)(a2 + 16) = "isDashboardExtensionNull";
  v6 = 2;
  tson::input_archive::process<bool &>((tson::input_archive *)a2, a1 + 16);
  *(_BYTE *)(a2 + 24) = 27;
  *(_QWORD *)(a2 + 16) = "isDashboardExtensionPresent";
  tson::input_archive::process<bool &>((tson::input_archive *)a2, a1 + 17);
  *(_BYTE *)(a2 + 24) = 16;
  *(_QWORD *)(a2 + 16) = "isCallSuccessful";
  tson::input_archive::process<bool &>((tson::input_archive *)a2, a1 + 18);
  *(_BYTE *)(a2 + 24) = 15;
  *(_QWORD *)(a2 + 16) = "packageFullName";
  tson::load_nothrow((tson::input_archive *)a2, (__int64)(a1 + 24));
  tson::input_archive::process<tson::nvp<long &>>(a2, (__int64)&v5);
  return tson::input_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
           (tson::input_archive *)a2,
           (__int64)&v11,
           (__int64)&v8);
}
