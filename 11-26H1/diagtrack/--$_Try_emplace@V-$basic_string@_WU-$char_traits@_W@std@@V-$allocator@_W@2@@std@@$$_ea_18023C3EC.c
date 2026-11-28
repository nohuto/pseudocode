/*
 * XREFs of ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18023C3EC
 * Callers:
 *     ?SetKillRequest@KillSwitchManager@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VKillMode@23@_K@Z @ 0x18023DF40 (-SetKillRequest@KillSwitchManager@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_tra.c)
 * Callees:
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x180023418 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180025788 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x18005E890 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V01@@CaseInsensitiveLessTh.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@J@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801E9688 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@V-$basic_string@_WU-$char_tr.c)
 *     ??$?0V?$tuple@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@AEAA@AEAV?$tuple@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x18023B5C8 (--$-0V-$tuple@$$QEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_18023B5C8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::map<std::wstring,Microsoft::Diagnostics::KillSwitchManager::KillState,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::KillSwitchManager::KillState>>>::_Try_emplace<std::wstring,>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 *v5; // r14
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  unsigned __int64 *v8; // rax
  __int64 v9; // rdi
  unsigned __int64 size_of; // rax
  _QWORD *v11; // rbx
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h]
  _QWORD *v15; // [rsp+80h] [rbp+20h] BYREF

  v5 = (__int64 *)a1;
  v6 = *(_QWORD *)a1;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  v14 = v7;
  while ( !*(_BYTE *)(v7 + 25) )
  {
    *(_QWORD *)&v14 = v7;
    LOBYTE(a1) = Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
                   a1,
                   (_QWORD *)(v7 + 32),
                   a3);
    if ( (_BYTE)a1 )
    {
      DWORD2(v14) = 0;
    }
    else
    {
      DWORD2(v14) = 1;
      v6 = v7;
    }
    v8 = (unsigned __int64 *)(v7 + 16);
    if ( !(_BYTE)a1 )
      v8 = (unsigned __int64 *)v7;
    v7 = *v8;
  }
  if ( *(_BYTE *)(v6 + 25)
    || (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
                          a1,
                          a3,
                          (_QWORD *)(v6 + 32)) )
  {
    if ( v5[1] == 0x333333333333333LL )
      std::_Throw_tree_length_error();
    v9 = *v5;
    *(_QWORD *)&v13 = v5;
    size_of = std::_Get_size_of_n<80>(1uLL);
    v11 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    v15 = a3;
    ____0V__tuple___QEAV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___std__V__tuple___V_1__0A___Z_S___pair___CBV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__UKillState_KillSwitchManager_Diagnostics_Microsoft___std__AEAA_AEAV__tuple___QEAV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
      (__int64)(v11 + 4),
      (__int64 *)&v15);
    *v11 = v9;
    v11[1] = v9;
    v11[2] = v9;
    *((_WORD *)v11 + 12) = 0;
    *((_QWORD *)&v13 + 1) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::pair<std::wstring,long> const,long>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::pair<std::wstring,long> const,long>,void *>>>((__int64)&v13);
    v13 = v14;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      v5,
                      (__int64)&v13,
                      (__int64)v11);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v6;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
