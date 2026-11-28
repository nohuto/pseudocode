/*
 * XREFs of ??$_Try_emplace@AEBW4PayloadType@@$$V@?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@_N@1@AEBW4PayloadType@@@Z @ 0x1800DA604
 * Callers:
 *     ??R_lambda_9ff8e25481e24b6ec5254b5f0b768fc5_@@QEBAXW4PayloadType@@@Z @ 0x1800DD778 (--R_lambda_9ff8e25481e24b6ec5254b5f0b768fc5_@@QEBAXW4PayloadType@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@PEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@AEAPEAU12@@std@@YAXAEAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@0@0@Z @ 0x1800286B8 (--$_Construct_in_place@PEAU-$_List_node@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800471A4 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBW4ActiveState@1_bond_enumerators@Blu.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x180047718 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$construct@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBW4PayloadType@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBW4PayloadType@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800DA964 (--$construct@U-$pair@$$CBW4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguage.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800DCC84 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4PayloadType@@V-$vector@VCbsLanguag.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::map<enum PayloadType,std::vector<CbsLanguageFeature>>::_Try_emplace<enum PayloadType const &,>(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // rdx
  int v8; // ecx
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v14; // [rsp+40h] [rbp-30h] BYREF
  __int128 v15; // [rsp+50h] [rbp-20h]
  _DWORD *v16; // [rsp+68h] [rbp-8h] BYREF

  v5 = *a1;
  v6 = *(_QWORD *)(*a1 + 8);
  v15 = (unsigned __int64)v6;
  v7 = v5;
  if ( !*(_BYTE *)(v6 + 25) )
  {
    v8 = *a3;
    do
    {
      *(_QWORD *)&v15 = v6;
      if ( *(_DWORD *)(v6 + 32) >= v8 )
      {
        DWORD2(v15) = 1;
        v7 = v6;
      }
      else
      {
        DWORD2(v15) = 0;
        v6 += 16LL;
      }
      v6 = *(_QWORD *)v6;
    }
    while ( !*(_BYTE *)(v6 + 25) );
  }
  if ( *(_BYTE *)(v7 + 25) || *a3 < *(_DWORD *)(v7 + 32) )
  {
    if ( a1[1] == 0x3FFFFFFFFFFFFFFLL )
      std::_Throw_tree_length_error();
    v16 = a3;
    v13[0] = v5;
    v14 = (unsigned __int64)a1;
    v9 = (__int64 *)std::_Allocate<16,std::_Default_allocate_traits>(0x40uLL);
    std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>,void *>>>::construct<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>,std::piecewise_construct_t const &,std::tuple<enum PayloadType const &>,std::tuple<>>(
      v10,
      v9 + 4,
      v11,
      &v16);
    std::_Construct_in_place<std::_List_node<std::wstring,void *> *,std::_List_node<std::wstring,void *> * &>(v9, v13);
    std::_Construct_in_place<std::_List_node<std::wstring,void *> *,std::_List_node<std::wstring,void *> * &>(
      v9 + 1,
      v13);
    std::_Construct_in_place<std::_List_node<std::wstring,void *> *,std::_List_node<std::wstring,void *> * &>(
      v9 + 2,
      v13);
    *((_WORD *)v9 + 12) = 0;
    *((_QWORD *)&v14 + 1) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>,void *>>>(&v14);
    v14 = v15;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>>>::_Insert_node(
                      (__int64)a1,
                      (__int64)&v14,
                      (__int64)v9);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v7;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
