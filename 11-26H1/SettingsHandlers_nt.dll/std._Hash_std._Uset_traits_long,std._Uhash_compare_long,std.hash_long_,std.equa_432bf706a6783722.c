/*
 * XREFs of ??$emplace@J@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJ@Z
 * Callers:
 *     _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Find_last@J@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@JPEAX@std@@@1@AEBJ_K@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??R?$_Conditionally_enabled_hash@J$00@std@@SA_KAEBJ@Z
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA_K_K@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAX_K@Z
 *     ?_Insert_new_node_before@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAPEAU?$_List_node@JPEAX@2@_KQEAU32@1@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::emplace<long>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 size_of; // rax
  _DWORD *v8; // rbp
  unsigned __int64 v9; // rdx
  float v10; // xmm0_4
  __int64 v11; // rcx
  float v12; // xmm1_4
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 *v17; // [rsp+20h] [rbp-28h] BYREF
  _DWORD *v18; // [rsp+28h] [rbp-20h]
  __int128 v19; // [rsp+30h] [rbp-18h] BYREF

  v5 = std::_Conditionally_enabled_hash<long,1>::operator()(a3);
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Find_last<long>(
    v6,
    &v19,
    a3,
    v5);
  if ( *((_QWORD *)&v19 + 1) )
  {
    *(_QWORD *)a2 = *((_QWORD *)&v19 + 1);
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
    if ( qword_1803A2290 == 0xAAAAAAAAAAAAAAALL )
    {
      std::_Xlength_error((__int64)"unordered_map/set too long");
    }
    v17 = &qword_1803A2288;
    size_of = std::_Get_size_of_n<24>(1uLL);
    v8 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    v18 = v8;
    v8[4] = *(_DWORD *)a3;
    v9 = qword_1803A2290 + 1;
    if ( qword_1803A2290 + 1 < 0 )
    {
      v10 = (float)(int)(v9 & 1 | (v9 >> 1)) + (float)(int)(v9 & 1 | (v9 >> 1));
    }
    else
    {
      v10 = (float)(int)v9;
    }
    v11 = qword_1803A22B8;
    if ( qword_1803A22B8 < 0 )
    {
      v11 = qword_1803A22B8 & 1;
      v12 = (float)(int)(v11 | ((unsigned __int64)qword_1803A22B8 >> 1))
          + (float)(int)(v11 | ((unsigned __int64)qword_1803A22B8 >> 1));
    }
    else
    {
      v12 = (float)(int)qword_1803A22B8;
    }
    if ( (float)(v10 / v12) > *(float *)&dword_1803A2280 )
    {
      v13 = std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Desired_grow_bucket_count(
              v11,
              v9);
      std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Forced_rehash(
        v14,
        v13);
      v19 = *(_OWORD *)std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Find_last<long>(
                         v15,
                         &v19,
                         v8 + 4,
                         v5);
    }
    v18 = 0LL;
    *(_QWORD *)a2 = std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert_new_node_before(
                      v11,
                      v5,
                      v19,
                      v8);
    *(_BYTE *)(a2 + 8) = 1;
    std::_Alloc_construct_ptr<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,void *>>>((__int64)&v17);
  }
  return a2;
}
