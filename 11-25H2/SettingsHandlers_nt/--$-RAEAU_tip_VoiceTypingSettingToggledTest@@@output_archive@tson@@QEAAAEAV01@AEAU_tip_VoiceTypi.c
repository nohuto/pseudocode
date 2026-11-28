/*
 * XREFs of ??$?RAEAU_tip_VoiceTypingSettingToggledTest@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_VoiceTypingSettingToggledTest@@@Z @ 0x180125B44
 * Callers:
 *     ?serialize@?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x18012EED0 (-serialize@-$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@EEAAXAEAVoutput_.c)
 * Callees:
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800EC950 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800EDDC0 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEA_N@2@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801276A0 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_ea_1801276A0.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<_tip_VoiceTypingSettingToggledTest &>(
        tson::output_archive *this,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  const char *v8; // [rsp+20h] [rbp-50h] BYREF
  char v9; // [rsp+28h] [rbp-48h]
  __int64 v10; // [rsp+30h] [rbp-40h]
  const char *v11; // [rsp+38h] [rbp-38h] BYREF
  char v12; // [rsp+40h] [rbp-30h]
  __int64 v13; // [rsp+48h] [rbp-28h]
  const char *v14; // [rsp+50h] [rbp-20h] BYREF
  char v15; // [rsp+58h] [rbp-18h]
  __int64 v16; // [rsp+60h] [rbp-10h]

  tson::output_archive::startNode(this);
  v9 = 7;
  v8 = "hresult";
  v12 = 7;
  v10 = a2 + 52;
  v15 = 11;
  v11 = "enabled";
  v13 = a2 + 48;
  v14 = "settingName";
  v16 = a2 + 16;
  ((void (__fastcall *)(tson::output_archive *, const char **, const char **, const char **))tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<long &>>)(
    this,
    &v14,
    &v11,
    &v8);
  tson::output_archive::finishNode(this, v4, v5, v6);
  return this;
}
