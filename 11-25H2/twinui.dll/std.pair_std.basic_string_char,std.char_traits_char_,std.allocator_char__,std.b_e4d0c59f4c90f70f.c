/*
 * XREFs of ??$?0AEAY0BH@$$CBDAEAY0O@$$CBD$0A@@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEAY0BH@$$CBDAEAY0O@$$CBD@Z
 * Callers:
 *     ??$?R$$BY0BH@D$$BY0O@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BH@$$CBDAEAY0O@$$CBD@Z
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z
 */

_QWORD *__fastcall std::pair<std::string,std::string>::pair<std::string,std::string>(_QWORD *a1)
{
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  std::string::_Construct<1,char const *>(a1, "CloudData.UploadPolicy", 0x16uLL);
  *((_OWORD *)a1 + 2) = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  std::string::_Construct<1,char const *>(a1 + 4, "Opportunistic", 0xDuLL);
  return a1;
}
