/*
 * XREFs of ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEA_N@2@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801276A0
 * Callers:
 *     ??$?RAEAU_tip_VoiceTypingSettingToggledTest@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_VoiceTypingSettingToggledTest@@@Z @ 0x180125B44 (--$-RAEAU_tip_VoiceTypingSettingToggledTest@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_VoiceTypi.c)
 *     ??$process@AEAU_tip_LockScreenSettingsWidgetInteractionTest@@@output_archive@tson@@AEAAXAEAU_tip_LockScreenSettingsWidgetInteractionTest@@@Z @ 0x1801A5E58 (--$process@AEAU_tip_LockScreenSettingsWidgetInteractionTest@@@output_archive@tson@@AEAAXAEAU_tip.c)
 * Callees:
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1801275D4 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@@outpu.c)
 */

__int64 __fastcall tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<long &>>(
        tson::output_archive *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  tson::output_archive::process<tson::nvp<std::wstring &>>(a1, a2);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<long &>>(a1, a3, a4);
}
