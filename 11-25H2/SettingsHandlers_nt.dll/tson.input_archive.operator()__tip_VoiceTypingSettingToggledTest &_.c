/*
 * XREFs of ??$?RAEAU_tip_VoiceTypingSettingToggledTest@@@input_archive@tson@@QEAAAEAV01@AEAU_tip_VoiceTypingSettingToggledTest@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEA_N@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 */

tson::input_archive *__fastcall tson::input_archive::operator()<_tip_VoiceTypingSettingToggledTest &>(
        tson::input_archive *this,
        __int64 a2)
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

  tson::input_archive::startNode(this);
  v7 = 7;
  v6 = "hresult";
  v10 = 7;
  v8 = a2 + 52;
  v13 = 11;
  v9 = "enabled";
  v11 = a2 + 48;
  v12 = "settingName";
  v14 = a2 + 16;
  tson::input_archive::process<tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<long &>>(
    (__int64)this,
    (__int64)&v12,
    (__int64)&v9,
    (__int64)&v6);
  tson::input_archive::finishNode(this, v4);
  return this;
}
