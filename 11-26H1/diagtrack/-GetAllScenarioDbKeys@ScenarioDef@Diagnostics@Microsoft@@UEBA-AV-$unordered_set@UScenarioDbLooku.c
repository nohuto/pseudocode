/*
 * XREFs of ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800AFAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@QEAA@XZ @ 0x1800AC360 (--0-$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U-$hash@UScenarioDbLookupPair@Di.c)
 *     ??$emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800AC704 (--$emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@UScenarioDbL.c)
 *     ?GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1800AF6F0 (-GetAllStateModelDbKeys@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@USce.c)
 *     ??$emplace_hint@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@1@V21@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800AFD00 (--$emplace_hint@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@UScenar.c)
 *     ??1?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800B044C (--1-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U.c)
 *     ?IsTracingActionType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA_NVScenarioDbObjectType@23@@Z @ 0x18018A750 (-IsTracingActionType@TypeToScenarioDbObjectTypeConverter@Diagnostics@Microsoft@@SA_NVScenarioDbO.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetAllScenarioDbKeys_::_2_::_lambda_1_::operator() @ 0x1801B9EE4 (_Microsoft--Diagnostics--ScenarioDef--GetAllScenarioDbKeys_--_2_--_lambda_1_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetAllScenarioDbKeys(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdi
  __int64 i; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rdi
  __int64 j; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rdi
  __int64 k; // rbx
  __int64 *v13; // rax
  __int64 v14; // rdi
  __int64 m; // rbx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 *v18; // r8
  _QWORD *v19; // rdi
  _QWORD *n; // rbx
  __int64 v21; // r8
  unsigned __int16 *v22; // rdi
  unsigned __int16 *ii; // rbx
  unsigned __int16 *v24; // rdi
  unsigned __int16 *jj; // rbx
  __int64 v27; // [rsp+28h] [rbp-31h] BYREF
  std::_Ref_count_base *v28; // [rsp+30h] [rbp-29h]
  _BYTE v29[24]; // [rsp+38h] [rbp-21h] BYREF
  __int64 v30; // [rsp+50h] [rbp-9h] BYREF
  _QWORD *v31; // [rsp+58h] [rbp-1h]
  _QWORD *v32; // [rsp+C0h] [rbp+67h] BYREF
  _QWORD *v33; // [rsp+C8h] [rbp+6Fh]

  v33 = a2;
  std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>((__int64)a2);
  v4 = (_QWORD *)a2[1];
  v5 = *(_QWORD *)(a1 + 592);
  for ( i = *(_QWORD *)(a1 + 584); i != v5; i += 16LL )
  {
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace_hint<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
      a2,
      &v32,
      *v4,
      i);
    v4 = v32;
  }
  v7 = (_QWORD *)a2[1];
  v8 = *(_QWORD *)(a1 + 616);
  for ( j = *(_QWORD *)(a1 + 608); j != v8; j += 16LL )
  {
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace_hint<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
      a2,
      &v32,
      *v7,
      j);
    v7 = v32;
  }
  v10 = (_QWORD *)a2[1];
  v11 = *(_QWORD *)(a1 + 640);
  for ( k = *(_QWORD *)(a1 + 632); k != v11; k += 16LL )
  {
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace_hint<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
      a2,
      &v32,
      *v10,
      k);
    v10 = v32;
  }
  v13 = (__int64 *)a2[1];
  v14 = *(_QWORD *)(a1 + 664);
  for ( m = *(_QWORD *)(a1 + 656); ; m += 16LL )
  {
    v16 = *v13;
    if ( m == v14 )
      break;
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace_hint<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
      a2,
      &v32,
      v16,
      m);
    v13 = v32;
  }
  (*(void (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)a1 + 240LL))(a1, &v27, v16);
  Microsoft::Diagnostics::ScenarioStateModelDef::GetAllStateModelDbKeys(v27, &v30);
  v18 = (__int64 *)a2[1];
  v19 = v31;
  for ( n = (_QWORD *)*v31; ; n = (_QWORD *)*n )
  {
    v21 = *v18;
    if ( n == v19 )
      break;
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace_hint<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
      a2,
      &v32,
      v21,
      n + 2);
    v18 = v32;
  }
  v32 = a2;
  v22 = *(unsigned __int16 **)(a1 + 616);
  for ( ii = *(unsigned __int16 **)(a1 + 608); ii != v22; ii += 8 )
  {
    if ( (unsigned __int8)Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::IsTracingActionType(
                            *ii,
                            v17,
                            v21) )
      Microsoft::Diagnostics::ScenarioDef::GetAllScenarioDbKeys_::_2_::_lambda_1_::operator()(&v32, ii);
  }
  v24 = *(unsigned __int16 **)(a1 + 640);
  for ( jj = *(unsigned __int16 **)(a1 + 632); jj != v24; jj += 8 )
  {
    if ( (unsigned __int8)Microsoft::Diagnostics::TypeToScenarioDbObjectTypeConverter::IsTracingActionType(
                            *jj,
                            v17,
                            v21) )
      Microsoft::Diagnostics::ScenarioDef::GetAllScenarioDbKeys_::_2_::_lambda_1_::operator()(&v32, jj);
  }
  std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
    a2,
    (__int64)v29,
    a1 + 568);
  if ( *(_WORD *)(a1 + 552) )
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &>(
      a2,
      (__int64)v29,
      a1 + 552);
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::~_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>(&v30);
  if ( v28 )
    std::_Ref_count_base::_Decref(v28);
  return a2;
}
