/*
 * XREFs of ??$_Find@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1801CCBBC
 * Callers:
 *     ?patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV123@@Z @ 0x1801CBCE0 (-patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 * Callees:
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::string,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,std::less<void>,std::allocator<std::pair<std::string const,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>,0>>::_Find<std::string>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 *v2; // rbp
  size_t *v3; // r14
  const void **v4; // rbx
  __int64 *v5; // rsi
  __int64 *v6; // rdi
  size_t v7; // r15
  _QWORD *v8; // rcx
  const void *v9; // rdx
  size_t v10; // r8
  int v11; // eax
  char v12; // cl
  __int64 *v13; // rax
  _QWORD *v14; // rdx
  size_t v15; // rdi
  size_t v16; // r8
  int v17; // eax

  v2 = (__int64 *)*a1;
  v3 = a2 + 2;
  v4 = (const void **)a2;
  v5 = (__int64 *)*a1;
  v6 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v6 + 25) )
  {
    v7 = *v3;
    do
    {
      v8 = v6 + 4;
      v9 = v4;
      if ( (unsigned __int64)v4[3] > 0xF )
        v9 = *v4;
      if ( (unsigned __int64)v6[7] > 0xF )
        v8 = (_QWORD *)*v8;
      v10 = v7;
      if ( v7 >= v6[6] )
        v10 = v6[6];
      v11 = memcmp_0(v8, v9, v10);
      if ( v11 )
      {
        if ( v11 < 0 )
          goto LABEL_26;
      }
      else if ( v6[6] < v7 )
      {
LABEL_26:
        v12 = 1;
        goto LABEL_12;
      }
      v12 = 0;
      v5 = v6;
LABEL_12:
      v13 = v6 + 2;
      if ( !v12 )
        v13 = v6;
      v6 = (__int64 *)*v13;
    }
    while ( !*(_BYTE *)(*v13 + 25) );
  }
  if ( *((_BYTE *)v5 + 25) )
    return v2;
  v14 = v5 + 4;
  v15 = v5[6];
  if ( (unsigned __int64)v5[7] > 0xF )
    v14 = (_QWORD *)*v14;
  if ( (unsigned __int64)v4[3] > 0xF )
    v4 = (const void **)*v4;
  v16 = v5[6];
  if ( v15 >= *v3 )
    v16 = *v3;
  v17 = memcmp_0(v4, v14, v16);
  if ( v17 )
  {
    if ( v17 < 0 )
      return v2;
  }
  else if ( *v3 < v15 )
  {
    return v2;
  }
  return v5;
}
