/*
 * XREFs of ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z
 * Callers:
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Emplace_back_internal@AEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@AEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 *     ??1?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall boost::assign::map_list_of<std::string,std::string>(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int128 v13; // [rsp+20h] [rbp-59h] BYREF
  __int128 v14; // [rsp+30h] [rbp-49h]
  __int64 v15; // [rsp+40h] [rbp-39h]
  __int128 v16; // [rsp+50h] [rbp-29h]
  _QWORD *v17; // [rsp+60h] [rbp-19h]
  _BYTE **v18; // [rsp+68h] [rbp-11h]
  __int128 v19; // [rsp+70h] [rbp-9h]
  _BYTE v20[32]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v21[32]; // [rsp+A0h] [rbp+27h] BYREF
  _BYTE *v22; // [rsp+F8h] [rbp+7Fh] BYREF

  v15 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
  v6[1] = 0LL;
  *(_QWORD *)&v13 = v6;
  *v6 = &v13;
  v22 = v20;
  std::string::string((__int64)v20, a2);
  std::string::string((__int64)v21, a3);
  v22 = v20;
  std::deque<std::pair<std::string,std::string>>::_Emplace_back_internal<std::pair<std::string,std::string> const &>(
    &v13,
    (__int64)v20);
  std::pair<std::string const,std::string>::~pair<std::string const,std::string>((__int64)v20);
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  v18 = &v22;
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
  v17 = v7;
  *v7 = a1;
  v7[1] = 0LL;
  *a1 = v7;
  v8 = *((_QWORD *)&v14 + 1);
  v9 = *((_QWORD *)&v14 + 1) + v15;
  *(_QWORD *)&v16 = &v13;
  *((_QWORD *)&v16 + 1) = *((_QWORD *)&v14 + 1);
  v19 = v16;
  *(_QWORD *)&v16 = a1;
  v10 = v19;
  while ( 1 )
  {
    v11 = v8;
    if ( v8 == v9 )
    {
      break;
    }
    std::deque<std::pair<std::string,std::string>>::_Emplace_back_internal<std::pair<std::string,std::string> const &>(
      a1,
      *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8 * (v8 & (*(_QWORD *)(v10 + 16) - 1LL))));
    v8 = v11 + 1;
  }
  std::deque<std::pair<std::string,std::string>>::~deque<std::pair<std::string,std::string>>((void **)&v13);
  return a1;
}
