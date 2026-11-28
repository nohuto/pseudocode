/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@std@@@std@@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x1801C66B4
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x180075160 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ??R_lambda_3_@?1??patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV234@@Z@QEBA@AEAV?$json_pointer@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@34@@Z @ 0x1801C6138 (--R_lambda_3_@-1--patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 *     ??$?A$$CBD@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEBAAEBV012@PEBD@Z @ 0x1802A0320 (--$-A$$CBD@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ?find@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEBA?AV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802A2D64 (-find@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 * Callees:
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::string,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>,std::less<void>,std::allocator<std::pair<std::string const,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 *v3; // rbp
  size_t *v4; // r14
  const void **v5; // rbx
  __int64 *v7; // rsi
  __int64 *v8; // rdi
  size_t v9; // r12
  _QWORD *v10; // rcx
  const void *v11; // rdx
  size_t v12; // r8
  int v13; // eax
  char v14; // cl
  __int64 *v15; // rax
  _QWORD *v16; // rdx
  size_t v17; // rdi
  size_t v18; // r8
  int v19; // eax
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v4 = a3 + 2;
  v5 = (const void **)a3;
  v7 = (__int64 *)*a1;
  v8 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v8 + 25) )
  {
    v9 = *v4;
    do
    {
      v10 = v8 + 4;
      v11 = v5;
      if ( (unsigned __int64)v5[3] > 0xF )
        v11 = *v5;
      if ( (unsigned __int64)v8[7] > 0xF )
        v10 = (_QWORD *)*v10;
      v12 = v9;
      if ( v9 >= v8[6] )
        v12 = v8[6];
      v13 = memcmp_0(v10, v11, v12);
      if ( v13 )
      {
        if ( v13 < 0 )
          goto LABEL_26;
      }
      else if ( v8[6] < v9 )
      {
LABEL_26:
        v14 = 1;
        goto LABEL_12;
      }
      v14 = 0;
      v7 = v8;
LABEL_12:
      v15 = v8 + 2;
      if ( !v14 )
        v15 = v8;
      v8 = (__int64 *)*v15;
    }
    while ( !*(_BYTE *)(*v15 + 25) );
  }
  if ( *((_BYTE *)v7 + 25) )
    goto LABEL_28;
  v16 = v7 + 4;
  v17 = v7[6];
  if ( (unsigned __int64)v7[7] > 0xF )
    v16 = (_QWORD *)*v16;
  if ( (unsigned __int64)v5[3] > 0xF )
    v5 = (const void **)*v5;
  v18 = v7[6];
  if ( v17 >= *v4 )
    v18 = *v4;
  v19 = memcmp_0(v5, v16, v18);
  if ( v19 )
  {
    if ( v19 < 0 )
      goto LABEL_28;
  }
  else if ( *v4 < v17 )
  {
LABEL_28:
    v7 = v3;
  }
  result = a2;
  *a2 = v7;
  return result;
}
