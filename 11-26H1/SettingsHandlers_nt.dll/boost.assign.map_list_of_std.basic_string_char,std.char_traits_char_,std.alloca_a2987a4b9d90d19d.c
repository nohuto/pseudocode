/*
 * XREFs of ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z
 * Callers:
 *     ?GetMetadata@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@BlueLightReductionStatePerDevice@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@LunarCalendar@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@LunarCalendarPerDevice@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@Settings@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@SettingsPerDevice@BlueLightReduction@Data@Windows@@SA?AUMetadata@bond@@XZ
 * Callees:
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall boost::assign::map_list_of<std::string,std::string>(__int64 a1, __int64 a2, __int64 a3)
{
  _OWORD v7[2]; // [rsp+30h] [rbp-11h] BYREF
  __int64 v8; // [rsp+50h] [rbp+Fh]
  _QWORD v9[4]; // [rsp+58h] [rbp+17h] BYREF
  _QWORD v10[4]; // [rsp+78h] [rbp+37h] BYREF

  memset(v7, 0, sizeof(v7));
  v8 = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(v7, a2);
  std::string::string(v9, a2);
  std::string::string(v10, a3);
  boost::assign_detail::generic_list<std::pair<std::string,std::string>>::push_back(v7, (__int64)v9);
  std::deque<std::pair<std::string,std::string>>::deque<std::pair<std::string,std::string>>(a1, v7);
  std::deque<std::pair<std::string,std::string>>::~deque<std::pair<std::string,std::string>>((void **)v7);
  return a1;
}
