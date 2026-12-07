/*
 * XREFs of ??$?R$$BY0BH@D$$BY0O@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BH@$$CBDAEAY0O@$$CBD@Z
 * Callers:
 *     ?GetMetadata@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@BlueLightReductionStatePerDevice@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@LunarCalendarPerDevice@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@Settings@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@SettingsPerDevice@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z
 */

_QWORD *__fastcall boost::assign_detail::generic_list<std::pair<std::string,std::string>>::operator()<char [23],char [14]>(
        _QWORD *a1)
{
  _QWORD v3[4]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v4[5]; // [rsp+40h] [rbp-28h] BYREF

  std::string::string(v3, "CloudData.UploadPolicy");
  std::string::string(v4, "Opportunistic");
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(a1, (__int64)v3);
  return a1;
}
