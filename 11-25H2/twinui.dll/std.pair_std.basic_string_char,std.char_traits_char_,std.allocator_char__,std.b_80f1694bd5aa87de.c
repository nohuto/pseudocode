/*
 * XREFs of ??$?0AEAY0BJ@$$CBDAEAY0P@$$CBD$0A@@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@AEAY0BJ@$$CBDAEAY0P@$$CBD@Z
 * Callers:
 *     ??$?R$$BY0BJ@D$$BY0P@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BJ@$$CBDAEAY0P@$$CBD@Z
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::pair<std::string,std::string>::pair<std::string,std::string>(_QWORD *a1)
{
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  std::string::_Construct<1,char const *>(a1, "CloudData.ConflictPolicy", 0x18uLL);
  *((_OWORD *)a1 + 2) = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  std::string::_Construct<1,char const *>(a1 + 4, "LastWriterWins", 0xEuLL);
  return a1;
}
