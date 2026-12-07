/*
 * XREFs of _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()
 * Callers:
 *     _anonymous_namespace_::_dynamic_initializer_for__c_errorSuccessHresults__
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Find_last@J@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@JPEAX@std@@@1@AEBJ_K@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA_K_K@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAX_K@Z
 *     ?_Insert_new_node_before@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAPEAU?$_List_node@JPEAX@2@_KQEAU32@1@Z
 */

// Hidden C++ exception states: #wind=5
int *__fastcall lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()(void *a1, unsigned __int64 a2)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  void *v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 v9; // rsi
  unsigned __int64 i; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  _QWORD *v14; // r14
  unsigned __int64 size_of; // rax
  _QWORD *v16; // rbx
  unsigned __int64 v17; // rdx
  float v18; // xmm0_4
  __int64 v19; // rcx
  float v20; // xmm1_4
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rsi
  unsigned __int64 j; // rcx
  __int64 v26; // rax
  _QWORD *v27; // r14
  unsigned __int64 v28; // rax
  _QWORD *v29; // rbx
  unsigned __int64 v30; // rdx
  float v31; // xmm0_4
  __int64 v32; // rcx
  float v33; // xmm1_4
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rsi
  unsigned __int64 k; // rcx
  __int64 v39; // rax
  _QWORD *v40; // r14
  unsigned __int64 v41; // rax
  _QWORD *v42; // rbx
  unsigned __int64 v43; // rdx
  float v44; // xmm0_4
  __int64 v45; // rcx
  float v46; // xmm1_4
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rcx
  unsigned __int64 m; // rcx
  __int64 v51; // rax
  unsigned __int64 v52; // rax
  _QWORD *v53; // rbx
  unsigned __int64 v54; // rdx
  float v55; // xmm0_4
  __int64 v56; // rcx
  float v57; // xmm1_4
  unsigned __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rcx
  void **v62; // [rsp+28h] [rbp-28h] BYREF
  _QWORD *v63; // [rsp+30h] [rbp-20h]
  _QWORD v64[3]; // [rsp+38h] [rbp-18h] BYREF
  void *Block; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int64 v66; // [rsp+98h] [rbp+48h] BYREF
  int *v67; // [rsp+A0h] [rbp+50h]

  v66 = a2;
  Block = a1;
  v67 = &dword_18042DDA0;
  dword_18042DDA0 = 0;
  qword_18042DDA8 = 0LL;
  qword_18042DDB0 = 0LL;
  v2 = operator new(24LL);
  *v2 = v2;
  v2[1] = v2;
  qword_18042DDA8 = v2;
  qword_18042DDB8 = 0LL;
  xmmword_18042DDC0 = 0LL;
  qword_18042DDD0 = 7LL;
  qword_18042DDD8 = 8LL;
  dword_18042DDA0 = 1065353216;
  v3 = operator new(128LL);
  v4 = (void *)qword_18042DDB8;
  v5 = (*((_QWORD *)&xmmword_18042DDC0 + 1) - qword_18042DDB8) >> 3;
  if ( v5 )
  {
    v66 = 8 * v5;
    Block = (void *)qword_18042DDB8;
    if ( (unsigned __int64)(8 * v5) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v66);
      v4 = Block;
    }
    operator delete(v4);
  }
  qword_18042DDB8 = (__int64)v3;
  v6 = v3 + 16;
  *(_QWORD *)&xmmword_18042DDC0 = v3 + 16;
  *((_QWORD *)&xmmword_18042DDC0 + 1) = v3 + 16;
  do
  {
    *v3++ = v2;
  }
  while ( v3 != v6 );
  v7 = qword_18042DDB8;
  LODWORD(v66) = 0;
  v8 = 0xCBF29CE484222325uLL;
  v9 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
  {
    v9 = 0x100000001B3LL * (*((unsigned __int8 *)&v66 + i) ^ (unsigned __int64)v9);
  }
  v11 = qword_18042DDD0;
  v12 = *(_QWORD **)(qword_18042DDB8 + 16 * (qword_18042DDD0 & v9) + 8);
  v13 = qword_18042DDA8;
  if ( v12 == qword_18042DDA8 )
  {
    v14 = qword_18042DDA8;
  }
  else
  {
    while ( *((_DWORD *)v12 + 4) )
    {
      if ( v12 == *(_QWORD **)(qword_18042DDB8 + 16 * (qword_18042DDD0 & v9)) )
      {
        v14 = v12;
        v12 = 0LL;
        goto LABEL_16;
      }
      v12 = (_QWORD *)v12[1];
    }
    v14 = (_QWORD *)*v12;
LABEL_16:
    if ( v12 )
    {
      goto LABEL_27;
    }
  }
  if ( qword_18042DDB0 == 0xAAAAAAAAAAAAAAALL )
  {
    goto LABEL_77;
  }
  v62 = &qword_18042DDA8;
  size_of = std::_Get_size_of_n<24>(1uLL);
  v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v63 = v16;
  *((_DWORD *)v16 + 4) = 0;
  v17 = qword_18042DDB0 + 1;
  if ( qword_18042DDB0 + 1 < 0 )
  {
    v18 = (float)(int)(v17 & 1 | (v17 >> 1)) + (float)(int)(v17 & 1 | (v17 >> 1));
  }
  else
  {
    v18 = (float)(int)v17;
  }
  v19 = qword_18042DDD8;
  if ( qword_18042DDD8 < 0 )
  {
    v19 = qword_18042DDD8 & 1;
    v20 = (float)(qword_18042DDD8 & 1 | (unsigned int)((unsigned __int64)qword_18042DDD8 >> 1))
        + (float)(qword_18042DDD8 & 1 | (unsigned int)((unsigned __int64)qword_18042DDD8 >> 1));
  }
  else
  {
    v20 = (float)(int)qword_18042DDD8;
  }
  if ( (float)(v18 / v20) > *(float *)&dword_18042DDA0 )
  {
    v21 = std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Desired_grow_bucket_count(
            v19,
            v17);
    std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Forced_rehash(
      v22,
      v21);
    v14 = (_QWORD *)*std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Find_last<long>(
                       v23,
                       v64,
                       (_DWORD *)v16 + 4,
                       v9);
  }
  v63 = 0LL;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert_new_node_before(
    v19,
    v9,
    v14,
    v16);
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,void *>>>((__int64)&v62);
  v11 = qword_18042DDD0;
  v7 = qword_18042DDB8;
  v13 = qword_18042DDA8;
LABEL_27:
  LODWORD(v66) = -2147023255;
  v24 = 0xCBF29CE484222325uLL;
  for ( j = 0LL; j < 4; ++j )
  {
    v24 = 0x100000001B3LL * (*((unsigned __int8 *)&v66 + j) ^ (unsigned __int64)v24);
  }
  v26 = *(_QWORD *)(v7 + 16 * (v11 & v24) + 8);
  if ( (_QWORD *)v26 == v13 )
  {
    v27 = v13;
  }
  else
  {
    while ( *(_DWORD *)(v26 + 16) != -2147023255 )
    {
      if ( v26 == *(_QWORD *)(v7 + 16 * (v11 & v24)) )
      {
        v27 = (_QWORD *)v26;
        v26 = 0LL;
        goto LABEL_36;
      }
      v26 = *(_QWORD *)(v26 + 8);
    }
    v27 = *(_QWORD **)v26;
LABEL_36:
    if ( v26 )
    {
      goto LABEL_47;
    }
  }
  if ( qword_18042DDB0 == 0xAAAAAAAAAAAAAAALL )
  {
    goto LABEL_77;
  }
  v62 = &qword_18042DDA8;
  v63 = 0LL;
  v28 = std::_Get_size_of_n<24>(1uLL);
  v29 = std::_Allocate<16,std::_Default_allocate_traits,0>(v28);
  v63 = v29;
  *((_DWORD *)v29 + 4) = -2147023255;
  v30 = qword_18042DDB0 + 1;
  if ( qword_18042DDB0 + 1 < 0 )
  {
    v31 = (float)(int)(v30 & 1 | (v30 >> 1)) + (float)(int)(v30 & 1 | (v30 >> 1));
  }
  else
  {
    v31 = (float)(int)v30;
  }
  v32 = qword_18042DDD8;
  if ( qword_18042DDD8 < 0 )
  {
    v32 = qword_18042DDD8 & 1;
    v33 = (float)(qword_18042DDD8 & 1 | (unsigned int)((unsigned __int64)qword_18042DDD8 >> 1))
        + (float)(qword_18042DDD8 & 1 | (unsigned int)((unsigned __int64)qword_18042DDD8 >> 1));
  }
  else
  {
    v33 = (float)(int)qword_18042DDD8;
  }
  if ( (float)(v31 / v33) > *(float *)&dword_18042DDA0 )
  {
    v34 = std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Desired_grow_bucket_count(
            v32,
            v30);
    std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Forced_rehash(
      v35,
      v34);
    v27 = (_QWORD *)*std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Find_last<long>(
                       v36,
                       v64,
                       (_DWORD *)v29 + 4,
                       v24);
  }
  v63 = 0LL;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert_new_node_before(
    v32,
    v24,
    v27,
    v29);
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,void *>>>((__int64)&v62);
  v11 = qword_18042DDD0;
  v7 = qword_18042DDB8;
  v13 = qword_18042DDA8;
LABEL_47:
  LODWORD(v66) = -2147021886;
  v37 = 0xCBF29CE484222325uLL;
  for ( k = 0LL; k < 4; ++k )
  {
    v37 = 0x100000001B3LL * (*((unsigned __int8 *)&v66 + k) ^ (unsigned __int64)v37);
  }
  v39 = *(_QWORD *)(v7 + 16 * (v11 & v37) + 8);
  if ( (_QWORD *)v39 == v13 )
  {
    v40 = v13;
  }
  else
  {
    while ( *(_DWORD *)(v39 + 16) != -2147021886 )
    {
      if ( v39 == *(_QWORD *)(v7 + 16 * (v11 & v37)) )
      {
        v40 = (_QWORD *)v39;
        v39 = 0LL;
        goto LABEL_56;
      }
      v39 = *(_QWORD *)(v39 + 8);
    }
    v40 = *(_QWORD **)v39;
LABEL_56:
    if ( v39 )
    {
      goto LABEL_67;
    }
  }
  if ( qword_18042DDB0 == 0xAAAAAAAAAAAAAAALL )
  {
    goto LABEL_77;
  }
  v62 = &qword_18042DDA8;
  v63 = 0LL;
  v41 = std::_Get_size_of_n<24>(1uLL);
  v42 = std::_Allocate<16,std::_Default_allocate_traits,0>(v41);
  v63 = v42;
  *((_DWORD *)v42 + 4) = -2147021886;
  v43 = qword_18042DDB0 + 1;
  if ( qword_18042DDB0 + 1 < 0 )
  {
    v44 = (float)(int)(v43 & 1 | (v43 >> 1)) + (float)(int)(v43 & 1 | (v43 >> 1));
  }
  else
  {
    v44 = (float)(int)v43;
  }
  v45 = qword_18042DDD8;
  if ( qword_18042DDD8 < 0 )
  {
    v45 = qword_18042DDD8 & 1;
    v46 = (float)(qword_18042DDD8 & 1 | (unsigned int)((unsigned __int64)qword_18042DDD8 >> 1))
        + (float)(qword_18042DDD8 & 1 | (unsigned int)((unsigned __int64)qword_18042DDD8 >> 1));
  }
  else
  {
    v46 = (float)(int)qword_18042DDD8;
  }
  if ( (float)(v44 / v46) > *(float *)&dword_18042DDA0 )
  {
    v47 = std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Desired_grow_bucket_count(
            v45,
            v43);
    std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Forced_rehash(
      v48,
      v47);
    v40 = (_QWORD *)*std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Find_last<long>(
                       v49,
                       v64,
                       (_DWORD *)v42 + 4,
                       v37);
  }
  v63 = 0LL;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert_new_node_before(
    v45,
    v37,
    v40,
    v42);
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,void *>>>((__int64)&v62);
  v11 = qword_18042DDD0;
  v7 = qword_18042DDB8;
  v13 = qword_18042DDA8;
LABEL_67:
  LODWORD(v66) = -2147021885;
  for ( m = 0LL; m < 4; ++m )
  {
    v8 = 0x100000001B3LL * (*((unsigned __int8 *)&v66 + m) ^ (unsigned __int64)v8);
  }
  v51 = *(_QWORD *)(v7 + 16 * (v11 & v8) + 8);
  if ( (_QWORD *)v51 == v13 )
  {
    goto LABEL_76;
  }
  while ( *(_DWORD *)(v51 + 16) != -2147021885 )
  {
    if ( v51 == *(_QWORD *)(v7 + 16 * (v11 & v8)) )
    {
      v13 = (_QWORD *)v51;
      v51 = 0LL;
      goto LABEL_75;
    }
    v51 = *(_QWORD *)(v51 + 8);
  }
  v13 = *(_QWORD **)v51;
LABEL_75:
  if ( !v51 )
  {
LABEL_76:
    if ( qword_18042DDB0 == 0xAAAAAAAAAAAAAAALL )
    {
LABEL_77:
      std::_Xlength_error((__int64)"unordered_map/set too long");
    }
    v62 = &qword_18042DDA8;
    v63 = 0LL;
    v52 = std::_Get_size_of_n<24>(1uLL);
    v53 = std::_Allocate<16,std::_Default_allocate_traits,0>(v52);
    v63 = v53;
    *((_DWORD *)v53 + 4) = -2147021885;
    v54 = qword_18042DDB0 + 1;
    if ( qword_18042DDB0 + 1 < 0 )
    {
      v55 = (float)(int)(v54 & 1 | (v54 >> 1)) + (float)(int)(v54 & 1 | (v54 >> 1));
    }
    else
    {
      v55 = (float)(int)v54;
    }
    v56 = qword_18042DDD8;
    if ( qword_18042DDD8 < 0 )
    {
      v56 = qword_18042DDD8 & 1;
      v57 = (float)(qword_18042DDD8 & 1 | (unsigned int)((unsigned __int64)qword_18042DDD8 >> 1))
          + (float)(qword_18042DDD8 & 1 | (unsigned int)((unsigned __int64)qword_18042DDD8 >> 1));
    }
    else
    {
      v57 = (float)(int)qword_18042DDD8;
    }
    if ( (float)(v55 / v57) > *(float *)&dword_18042DDA0 )
    {
      v58 = std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Desired_grow_bucket_count(
              v56,
              v54);
      std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Forced_rehash(
        v59,
        v58);
      v13 = (_QWORD *)*std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Find_last<long>(
                         v60,
                         v64,
                         (_DWORD *)v53 + 4,
                         v8);
    }
    v63 = 0LL;
    std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert_new_node_before(
      v56,
      v8,
      v13,
      v53);
    std::_Alloc_construct_ptr<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::CCallback *,void *>>>((__int64)&v62);
  }
  return &dword_18042DDA0;
}
