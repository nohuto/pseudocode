/*
 * XREFs of ??$?RAEAU_tip_VoiceTypingSettingToggledTest@@@input_archive@tson@@QEAAAEAV01@AEAU_tip_VoiceTypingSettingToggledTest@@@Z @ 0x180125AA8
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18012DEE0 (-deserialize@-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@EEAAXAEAVinput.c)
 * Callees:
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x1800EC900 (-finishNode@input_archive@tson@@QEAAXXZ.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x1800EDD38 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEA_N@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x18012764C (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@V-$nvp.c)
 */

tson::input_archive *__fastcall tson::input_archive::operator()<_tip_VoiceTypingSettingToggledTest &>(
        tson::input_archive *this,
        __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-50h] BYREF
  char v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  const char *v8; // [rsp+38h] [rbp-38h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  const char *v11; // [rsp+50h] [rbp-20h] BYREF
  char v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  tson::input_archive::startNode(this);
  v6 = 7;
  v5 = "hresult";
  v9 = 7;
  v7 = a2 + 52;
  v12 = 11;
  v8 = "enabled";
  v10 = a2 + 48;
  v11 = "settingName";
  v13 = a2 + 16;
  ((void (__fastcall *)(tson::input_archive *, const char **, const char **, const char **))tson::input_archive::process<tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<long &>>)(
    this,
    &v11,
    &v8,
    &v5);
  tson::input_archive::finishNode(this);
  return this;
}
