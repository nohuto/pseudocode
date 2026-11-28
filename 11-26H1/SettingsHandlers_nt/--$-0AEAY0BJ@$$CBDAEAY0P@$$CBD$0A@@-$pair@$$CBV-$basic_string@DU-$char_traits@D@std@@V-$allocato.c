/*
 * XREFs of ??$?0AEAY0BJ@$$CBDAEAY0P@$$CBD$0A@@?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEAY0BJ@$$CBDAEAY0P@$$CBD@Z @ 0x1802551E8
 * Callers:
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__ @ 0x180009980 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_click_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__ @ 0x180009BE0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_left_m.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__ @ 0x180009CA0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_right_.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180255290 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18025536C (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180255460 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800584AC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 */

_QWORD *__fastcall std::pair<std::string const,std::string>::pair<std::string const,std::string>(_QWORD *a1)
{
  std::string::string(a1, "CloudData.ConflictPolicy");
  std::string::string(a1 + 4, "LastWriterWins");
  return a1;
}
