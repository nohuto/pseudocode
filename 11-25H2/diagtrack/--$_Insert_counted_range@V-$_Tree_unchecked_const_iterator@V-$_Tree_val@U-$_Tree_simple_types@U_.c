/*
 * XREFs of ??$_Insert_counted_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@_K@Z @ 0x18003CDB8
 * Callers:
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$0A@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x18003C9A8 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$.c)
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x18003CA40 (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXQEAU_GUID@@_K1@Z @ 0x180100864 (-_Change_array@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAXQEAU_GUID@@_K1@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x18010B8F0 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@YAPEAV?$tuple@J_J@0@AEAV?$allocator@V?$tuple@J_J@std@@@0@AEA_K@Z @ 0x1801D3698 (--$_Allocate_at_least_helper@V-$allocator@V-$tuple@J_J@std@@@std@@@std@@YAPEAV-$tuple@J_J@0@AEAV.c)
 *     ??$_Uninitialized_copy_n@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@V?$allocator@U_GUID@@@2@@std@@YAPEAU_GUID@@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@0@_KPEAU1@AEAV?$allocator@U_GUID@@@0@@Z @ 0x18026C2A8 (--$_Uninitialized_copy_n@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_.c)
 */

unsigned __int64 __fastcall std::vector<_GUID>::_Insert_counted_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
        _QWORD *a1,
        _BYTE *a2,
        __int64 a3,
        size_t a4)
{
  __int64 v8; // rcx
  _BYTE *v9; // r15
  unsigned __int64 result; // rax
  char *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rcx
  char *v14; // r12
  const void *v15; // r11
  size_t v16; // r8
  const void *v17; // rdx
  char *v18; // rcx
  unsigned __int64 v19; // r12
  __int64 v20; // rax
  char *v21; // rsi
  char *v22; // rsi
  void *v23; // [rsp+20h] [rbp-58h]
  size_t v24; // [rsp+20h] [rbp-58h]
  __int64 v25; // [rsp+20h] [rbp-58h]
  __int64 v26; // [rsp+28h] [rbp-50h]
  __int64 v27; // [rsp+30h] [rbp-48h]
  void **v28; // [rsp+80h] [rbp+8h]
  __int64 v29; // [rsp+88h] [rbp+10h] BYREF
  size_t Size; // [rsp+98h] [rbp+20h]

  Size = a4;
  v29 = (__int64)a2;
  v28 = (void **)(a1 + 1);
  v8 = *a1;
  v26 = v8;
  v9 = *v28;
  v23 = *v28;
  result = (__int64)(a1[2] - (_QWORD)*v28) >> 4;
  if ( a4 )
  {
    if ( a4 <= result )
    {
      v19 = (v9 - a2) >> 4;
      v20 = 16 * a4;
      v27 = 16 * a4;
      if ( a4 >= v19 )
      {
        v22 = &a2[v20];
        Size = (size_t)&a2[v20];
        memmove_0(&a2[v20], a2, v9 - a2);
        a1[1] = &v22[16 * v19];
      }
      else
      {
        v21 = &v9[-v20];
        memmove_0(v9, &v9[-v20], 16 * a4);
        a1[1] = &v9[v27];
        memmove_0(&v9[-(v21 - a2)], a2, v21 - a2);
      }
      return std::_Uninitialized_copy_n<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
               a3,
               a4,
               a2,
               a1,
               v23);
    }
    else
    {
      v11 = &v9[-v8];
      v12 = (__int64)&v9[-v8] >> 4;
      if ( a4 > 0xFFFFFFFFFFFFFFFLL - v12 )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(v12);
      v24 = v12 + a4;
      v29 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v12 + a4);
      v14 = (char *)std::_Allocate_at_least_helper<std::allocator<std::tuple<long,__int64>>>(v13, &v29);
      Size = (size_t)&a2[-v26];
      try
      {
        std::_Uninitialized_copy_n<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
          a3,
          a4,
          &v14[16 * ((__int64)&a2[-v26] >> 4)],
          a1,
          v24);
        if ( a4 == 1 && a2 == v9 )
        {
          v16 = (size_t)v11;
          v17 = v15;
          v18 = v14;
        }
        else
        {
          memmove_0(v14, v15, Size);
          v18 = &v14[16 * a4 + 16 * ((__int64)&a2[-v26] >> 4)];
          v16 = v9 - a2;
          v17 = a2;
        }
        memmove_0(v18, v17, v16);
        result = std::vector<_GUID>::_Change_array(a1, v14, v25, v29);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v14, 16 * v29);
        throw;
      }
    }
  }
  return result;
}
