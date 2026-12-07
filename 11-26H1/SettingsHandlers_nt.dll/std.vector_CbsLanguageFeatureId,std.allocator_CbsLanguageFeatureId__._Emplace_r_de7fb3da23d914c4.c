/*
 * XREFs of ??$_Emplace_reallocate@UCbsLanguageFeatureId@@@?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@AEAAPEAUCbsLanguageFeatureId@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ??$transform@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@@2@V_lambda_34520660511a5ff99addfd09115d9644_@@@std@@YA?AV?$back_insert_iterator@V?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@0V10@V_lambda_34520660511a5ff99addfd09115d9644_@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@YAPEAUCbsLanguageFeatureId@@QEAU1@0PEAU1@AEAV?$allocator@UCbsLanguageFeatureId@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@AEAAXQEAV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@2@_K1@Z
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<CbsLanguageFeatureId>::_Emplace_reallocate<CbsLanguageFeatureId>(
        void **a1,
        __int64 a2,
        __int128 *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  char *v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rdi
  char *v16; // r14
  char *v17; // r8
  __int64 v18; // rdx
  void *v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v22; // [rsp+38h] [rbp-40h]
  char *v23; // [rsp+40h] [rbp-38h]

  v4 = 0xAAAAAAAAAAAAAAALL;
  v7 = (a2 - (__int64)*a1) / 24;
  v8 = 0xAAAAAAAAAAAAAAABuLL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3);
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
  {
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  }
  v9 = v8 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * (((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v4 = v9;
    }
  }
  size_of = std::_Get_size_of_n<24>(v4);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v21[0] = a1;
  v15 = (__int64)v13;
  v21[2] = v4;
  v16 = &v13[24 * v7];
  v17 = v13;
  *(_OWORD *)v16 = v14;
  v22 = (__int64)v16;
  *((_QWORD *)v16 + 2) = *((_QWORD *)a3 + 2);
  v18 = (__int64)a1[1];
  v19 = *a1;
  v23 = v16 + 24;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<CbsLanguageFeatureId *>(v19, a2, v13);
    v18 = (__int64)a1[1];
    v17 = v16 + 24;
    v19 = (void *)a2;
    v22 = v15;
  }
  std::_Uninitialized_move<CbsLanguageFeatureId *>(v19, v18, v17);
  v21[1] = 0LL;
  std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Change_array(
    (__int64)a1,
    v15,
    v9,
    v4);
  std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Reallocation_guard::~_Reallocation_guard((__int64)v21);
  return v16;
}
