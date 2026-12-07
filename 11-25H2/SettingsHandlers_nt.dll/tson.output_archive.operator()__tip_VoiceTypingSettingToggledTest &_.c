/*
 * XREFs of ??$?RAEAU_tip_VoiceTypingSettingToggledTest@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_VoiceTypingSettingToggledTest@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEA_N@2@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

tson::output_archive *__fastcall tson::output_archive::operator()<_tip_VoiceTypingSettingToggledTest &>(
        tson::output_archive *this,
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

  tson::output_archive::startNode(this);
  v6 = 7;
  v5 = "hresult";
  v9 = 7;
  v7 = a2 + 52;
  v12 = 11;
  v8 = "enabled";
  v10 = a2 + 48;
  v11 = "settingName";
  v13 = a2 + 16;
  tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<long &>>(
    this,
    (__int64)&v11,
    (__int64)&v8,
    (__int64 *)&v5);
  tson::output_archive::finishNode(this);
  return this;
}
