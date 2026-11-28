/*
 * XREFs of ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x18007B2A8
 * Callers:
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180079D80 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata__ @ 0x18007A0F0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_click_.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18007A248 (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18007A404 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata__ @ 0x18007A5C0 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_right_.c)
 *     _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata__ @ 0x18007AA70 (_dynamic_initializer_for__Windows--Data--Input--RadialControllerActionTriggers--Schema--s_left_m.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18007B3F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ @ 0x18007B4B0 (--1-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED9E4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x1800FDD58 (--1-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@std@@V-$al.c)
 *     ??$_Emplace_back_internal@AEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@AEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z @ 0x1800FF23C (--$_Emplace_back_internal@AEBU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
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
  v6 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(16LL);
  v6[1] = 0LL;
  *(_QWORD *)&v13 = v6;
  *v6 = &v13;
  v22 = v20;
  std::string::string(v20, a2);
  std::string::string(v21, a3);
  v22 = v20;
  std::deque<std::pair<std::string,std::string>>::_Emplace_back_internal<std::pair<std::string,std::string> const &>(
    &v13,
    v20);
  std::pair<std::string const,std::string>::~pair<std::string const,std::string>(v20);
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  v18 = &v22;
  v7 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(16LL);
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
      break;
    std::deque<std::pair<std::string,std::string>>::_Emplace_back_internal<std::pair<std::string,std::string> const &>(
      a1,
      *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8 * (v8 & (*(_QWORD *)(v10 + 16) - 1LL))));
    v8 = v11 + 1;
  }
  std::deque<std::pair<std::string,std::string>>::~deque<std::pair<std::string,std::string>>(&v13);
  return a1;
}
