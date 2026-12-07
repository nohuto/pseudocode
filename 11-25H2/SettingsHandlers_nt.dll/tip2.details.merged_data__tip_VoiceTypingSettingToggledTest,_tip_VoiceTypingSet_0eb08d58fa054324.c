/*
 * XREFs of ?deserialize@?$merged_data@U_tip_VoiceTypingSettingToggledTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RAEAU_tip_VoiceTypingSettingToggledTest@@@input_archive@tson@@QEAAAEAV01@AEAU_tip_VoiceTypingSettingToggledTest@@@Z
 */

tson::input_archive *__fastcall tip2::details::merged_data<_tip_VoiceTypingSettingToggledTest,_tip_VoiceTypingSettingToggledTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  return tson::input_archive::operator()<_tip_VoiceTypingSettingToggledTest &>(
           (tson::input_archive *)a2,
           (a1 + 256) & -(__int64)(a1 != 0));
}
