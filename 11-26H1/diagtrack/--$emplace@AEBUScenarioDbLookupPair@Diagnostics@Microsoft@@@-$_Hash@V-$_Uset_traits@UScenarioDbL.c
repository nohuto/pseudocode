/*
 * XREFs of ??$emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800AC704
 * Callers:
 *     ?GetAllTransitionDbKeys@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800AC460 (-GetAllTransitionDbKeys@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@UScenarioDbL.c)
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800AFAD0 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 * Callees:
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x1800AC304 (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 *     ?_Check_rehash_required_1@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NXZ @ 0x1800AC69C (-_Check_rehash_required_1@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ??$?RUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800ADC58 (--$-RUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Uhash_compare@UScenarioDbLookupPair@Diagno.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // r13
  __int64 v8; // r8
  __int64 *v9; // rcx
  __int64 *v10; // rdi
  __int64 **v11; // r15
  _QWORD *v12; // rbp
  __int64 v13; // rbx
  __int64 *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 *v17; // r8
  __int64 v19; // rdx
  __int64 *v20; // rcx

  v6 = std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>::operator()<Microsoft::Diagnostics::ScenarioDbLookupPair>(
         a1,
         a3);
  v7 = v6;
  v8 = a1[3];
  v9 = *(__int64 **)(v8 + 16 * (a1[6] & v6) + 8);
  v10 = (__int64 *)a1[1];
  if ( v9 == v10 )
  {
    v11 = (__int64 **)(a1 + 1);
LABEL_3:
    v12 = a1 + 2;
    if ( a1[2] == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("unordered_map/set too long");
    v13 = std::_Allocate<16,std::_Default_allocate_traits>(32LL);
    *(_OWORD *)(v13 + 16) = *(_OWORD *)a3;
    if ( std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::_Check_rehash_required_1((__int64)a1) )
    {
      std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::_Rehash_for_1((__int64)a1);
      v19 = a1[3];
      v20 = *(__int64 **)(v19 + 16 * (v7 & a1[6]) + 8);
      v10 = *v11;
      if ( v20 != *v11 )
      {
        while ( *(_WORD *)(v13 + 16) != *((_WORD *)v20 + 8) || *(_QWORD *)(v13 + 24) != v20[3] )
        {
          if ( v20 == *(__int64 **)(v19 + 16 * (v7 & a1[6])) )
          {
            v10 = v20;
            goto LABEL_22;
          }
          v20 = (__int64 *)v20[1];
        }
        v10 = (__int64 *)*v20;
      }
LABEL_22:
      v12 = a1 + 2;
      v11 = (__int64 **)(a1 + 1);
    }
    v14 = (__int64 *)v10[1];
    ++*v12;
    *(_QWORD *)v13 = v10;
    *(_QWORD *)(v13 + 8) = v14;
    *v14 = v13;
    v10[1] = v13;
    v15 = 2 * (v7 & a1[6]);
    v16 = a1[3];
    v17 = *(__int64 **)(v16 + 16 * (v7 & a1[6]));
    if ( v17 == *v11 )
    {
      *(_QWORD *)(v16 + 16 * (v7 & a1[6])) = v13;
    }
    else
    {
      if ( v17 == v10 )
      {
        *(_QWORD *)(v16 + 16 * (v7 & a1[6])) = v13;
        goto LABEL_15;
      }
      if ( *(__int64 **)(v16 + 16 * (v7 & a1[6]) + 8) != v14 )
      {
LABEL_15:
        *(_QWORD *)a2 = v13;
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
    }
    *(_QWORD *)(v16 + 8 * v15 + 8) = v13;
    goto LABEL_15;
  }
  while ( *(_WORD *)a3 != *((_WORD *)v9 + 8) || *(_QWORD *)(a3 + 8) != v9[3] )
  {
    if ( v9 == *(__int64 **)(v8 + 16 * (a1[6] & v6)) )
    {
      v11 = (__int64 **)(a1 + 1);
      v10 = v9;
      goto LABEL_3;
    }
    v9 = (__int64 *)v9[1];
  }
  *(_QWORD *)a2 = v9;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
