/*
 * XREFs of ??$_Insert_counted_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@_K@Z @ 0x18003B114
 * Callers:
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x18003AD58 (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$0A@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x18003B068 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@$.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800C23C4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUtagDIAGNOSTIC_COLLECTION_STATE@@V?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@std@@@std@@YAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@QEAU1@0PEAU1@AEAV?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@0@@Z @ 0x1800EAE50 (--$_Uninitialized_move@PEAUtagDIAGNOSTIC_COLLECTION_STATE@@V-$allocator@UtagDIAGNOSTIC_COLLECTIO.c)
 *     ??$_Uninitialized_copy_n@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@V?$allocator@U_GUID@@@2@@std@@YAPEAU_GUID@@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@0@_KPEAU1@AEAV?$allocator@U_GUID@@@0@@Z @ 0x1801133D8 (--$_Uninitialized_copy_n@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_.c)
 *     ?_Change_array@?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUIdleSample@Diagnostics@Microsoft@@_K1@Z @ 0x18014C29C (-_Change_array@-$vector@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180166B98 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     ??1_Simple_reallocation_guard@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180234530 (--1_Simple_reallocation_guard@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall std::vector<_GUID>::_Insert_counted_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
        _QWORD *a1,
        char *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  _QWORD *v8; // r13
  char *v9; // r14
  unsigned __int64 result; // rax
  __int64 v11; // rcx
  __int64 size_of; // rax
  __int64 v13; // rsi
  __int64 v14; // r8
  char *v15; // r11
  char *v16; // rcx
  __int64 v17; // rcx
  char *v18; // rsi
  char **v19; // [rsp+20h] [rbp-78h]
  char *v20; // [rsp+28h] [rbp-70h]
  _QWORD *v21; // [rsp+30h] [rbp-68h] BYREF
  char *v22; // [rsp+38h] [rbp-60h]
  __int64 v23; // [rsp+40h] [rbp-58h]
  char *v24; // [rsp+48h] [rbp-50h]
  unsigned __int64 v25; // [rsp+50h] [rbp-48h]
  unsigned __int64 v26; // [rsp+A0h] [rbp+8h]
  __int64 v28; // [rsp+A8h] [rbp+10h]
  unsigned __int64 v29; // [rsp+B8h] [rbp+20h]

  v29 = a4;
  v8 = a1 + 1;
  v19 = (char **)(a1 + 1);
  v20 = (char *)*a1;
  v9 = (char *)a1[1];
  result = (__int64)(a1[2] - (_QWORD)v9) >> 4;
  if ( a4 )
  {
    if ( a4 <= result )
    {
      try
      {
        v17 = 16 * a4;
        if ( a4 >= (v9 - a2) >> 4 )
        {
          v29 = (unsigned __int64)&a2[v17];
          *v8 = std::_Uninitialized_move<tagDIAGNOSTIC_COLLECTION_STATE *>(a2, v9);
        }
        else
        {
          v18 = &v9[-v17];
          *v8 = std::_Uninitialized_move<tagDIAGNOSTIC_COLLECTION_STATE *>(&v9[-v17], v9);
          memmove_0(&v9[-(v18 - a2)], a2, v18 - a2);
        }
        result = std::_Uninitialized_copy_n<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
                   a3,
                   a4,
                   a2);
      }
      catch ( ... )
      {
        v22 = a2;
        v23 = (__int64)v9;
        v24 = &a2[16 * v29];
        std::_Uninitialized_move<tagDIAGNOSTIC_COLLECTION_STATE *>(v24, &a2[32 * v29]);
        v21 = 0LL;
        std::_Move_unchecked<_GUID *,_GUID *>(&a2[32 * v29], *v19, &a2[16 * v29]);
        *v19 = v9;
        throw;
      }
    }
    else
    {
      v11 = (v9 - v20) >> 4;
      if ( a4 > 0xFFFFFFFFFFFFFFFLL - v11 )
        std::vector<wil::FailureInfo>::_Xlength(v11);
      v26 = v11 + a4;
      v28 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v11 + a4);
      size_of = std::_Get_size_of_n<16>(v28);
      v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      v14 = (a2 - v20) >> 4;
      v21 = a1;
      v23 = v28;
      v25 = v13 + 16 * (v14 + a4);
      std::_Uninitialized_copy_n<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
        a3,
        a4,
        v13 + 16 * v14);
      v24 = v15;
      if ( a4 == 1 && a2 == v9 )
      {
        v16 = v20;
      }
      else
      {
        std::_Uninitialized_move<tagDIAGNOSTIC_COLLECTION_STATE *>(v20, a2);
        v24 = (char *)v13;
        v16 = a2;
      }
      std::_Uninitialized_move<tagDIAGNOSTIC_COLLECTION_STATE *>(v16, v9);
      v22 = 0LL;
      std::vector<Microsoft::Diagnostics::IdleSample>::_Change_array(a1, v13, v26, v28, v19);
      return std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Simple_reallocation_guard::~_Simple_reallocation_guard(&v21);
    }
  }
  return result;
}
