/*
 * XREFs of ?GetAllTransitionDbKeys@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800AC460
 * Callers:
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800AF6F0 (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 * Callees:
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x1800AC304 (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 *     ??0?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@QEAA@XZ @ 0x1800AC360 (--0-$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U-$hash@UScenarioDbLookupPair@Di.c)
 *     ?_Check_rehash_required_1@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NXZ @ 0x1800AC69C (-_Check_rehash_required_1@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ??$emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800AC704 (--$emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@UScenarioDbL.c)
 *     ??$?RUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800ADC58 (--$-RUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Uhash_compare@UScenarioDbLookupPair@Diagno.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TransitionDef::GetAllTransitionDbKeys(_QWORD *a1, _QWORD *a2)
{
  __int64 *v4; // rcx
  __int64 v5; // r14
  __int64 v6; // r12
  __int64 **v7; // r13
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 *v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // r9
  __int64 *v14; // rdx
  __int64 v15; // rax
  __int64 *v16; // r8
  __int64 v17; // rsi
  __int64 i; // rdi
  __int64 v20; // rdx
  __int64 *v21; // rcx
  _QWORD *v22; // [rsp+28h] [rbp-50h] BYREF
  __int64 v23; // [rsp+30h] [rbp-48h]
  __int64 v24; // [rsp+80h] [rbp+8h]

  std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>((__int64)a2);
  std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
    a2,
    &v22,
    a1 + 7);
  v5 = a1[9];
  v6 = a1[10];
  if ( v5 != v6 )
  {
    v7 = (__int64 **)(a2 + 1);
    v8 = v5 + 8;
    do
    {
      v9 = std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>::operator()<Microsoft::Diagnostics::ScenarioDbLookupPair>(
             v4,
             v8);
      v24 = v9;
      v10 = a2[3];
      v4 = *(__int64 **)(v10 + 16 * (v9 & a2[6]) + 8);
      v11 = *v7;
      if ( v4 != *v7 )
      {
        while ( *(_WORD *)v8 != *((_WORD *)v4 + 8) || *(_QWORD *)(v8 + 8) != v4[3] )
        {
          if ( v4 == *(__int64 **)(v10 + 16 * (v9 & a2[6])) )
          {
            v11 = v4;
            goto LABEL_4;
          }
          v4 = (__int64 *)v4[1];
        }
        goto LABEL_13;
      }
LABEL_4:
      if ( a2[2] == 0x7FFFFFFFFFFFFFFLL )
        std::_Xlength_error("unordered_map/set too long");
      v22 = a2 + 1;
      v23 = 0LL;
      v12 = std::_Allocate<16,std::_Default_allocate_traits>(32LL);
      v23 = v12;
      *(_OWORD *)(v12 + 16) = *(_OWORD *)v8;
      if ( (unsigned __int8)std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::_Check_rehash_required_1(a2) )
      {
        std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Rehash_for_1((__int64)a2);
        v13 = v24;
        v20 = a2[3];
        v21 = *(__int64 **)(v20 + 16 * (v24 & a2[6]) + 8);
        v11 = *v7;
        if ( v21 != *v7 )
        {
          while ( *(_WORD *)(v12 + 16) != *((_WORD *)v21 + 8) || *(_QWORD *)(v12 + 24) != v21[3] )
          {
            if ( v21 == *(__int64 **)(v20 + 16 * (v24 & a2[6])) )
            {
              v11 = v21;
              goto LABEL_7;
            }
            v21 = (__int64 *)v21[1];
          }
          v11 = (__int64 *)*v21;
        }
      }
      else
      {
        v13 = v24;
      }
LABEL_7:
      v23 = 0LL;
      v14 = (__int64 *)v11[1];
      ++a2[2];
      *(_QWORD *)v12 = v11;
      *(_QWORD *)(v12 + 8) = v14;
      *v14 = v12;
      v11[1] = v12;
      v15 = 2 * (v13 & a2[6]);
      v4 = (__int64 *)a2[3];
      v16 = (__int64 *)v4[2 * (v13 & a2[6])];
      if ( v16 == *v7 )
      {
        v4[2 * (v13 & a2[6])] = v12;
      }
      else
      {
        if ( v16 == v11 )
        {
          v4[2 * (v13 & a2[6])] = v12;
          goto LABEL_13;
        }
        if ( (__int64 *)v4[2 * (v13 & a2[6]) + 1] != v14 )
          goto LABEL_13;
      }
      v4[v15 + 1] = v12;
LABEL_13:
      v5 += 24LL;
      v8 += 24LL;
    }
    while ( v5 != v6 );
  }
  v17 = a1[13];
  for ( i = a1[12]; i != v17; i += 16LL )
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
      a2,
      &v22,
      i);
  return a2;
}
