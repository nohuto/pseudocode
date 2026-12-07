/*
 * XREFs of ??$?0AEAY0BA@$$CBDAEAY09$$CBD$0A@@?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEAY0BA@$$CBDAEAY09$$CBD@Z
 * Callers:
 *     ?GetMetadata@Schema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::pair<std::string const,std::string>::pair<std::string const,std::string>(_QWORD *a1)
{
  std::string::string(a1, "CloudData.Scope");
  std::string::string(a1 + 4, "PerDevice");
  return a1;
}
