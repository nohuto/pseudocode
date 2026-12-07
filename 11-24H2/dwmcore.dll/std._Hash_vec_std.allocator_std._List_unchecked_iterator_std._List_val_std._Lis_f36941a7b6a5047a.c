/*
 * XREFs of ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@@std@@@std@@@std@@@2@@Z
 * Callers:
 *     ??0CExpressionManager@@AEAA@XZ
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@PEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@V?$_Uhash_compare@PEAVCChannelContext@@U?$hash@PEAVCChannelContext@@@std@@U?$equal_to@PEAVCChannelContext@@@3@@std@@V?$allocator@U?$pair@QEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@@std@@@4@$0A@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$fill@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBII@std@@@std@@@std@@@std@@V12@@std@@YAXQEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBII@std@@@std@@@std@@@0@0AEBV10@@Z
 *     ??3@YAXPEAX_K@Z
 */

unsigned __int64 __fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<CChannelContext * const,CAnimationGlobalConfiguration *>>>>>>::_Assign_grow(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  SIZE_T size_of; // rax
  __int64 v7; // rax
  unsigned __int64 *v8; // rcx
  unsigned __int64 *v9; // rdi
  __int64 v10; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = a3;
  if ( (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3 >= a2 )
  {
    return std::fill<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,unsigned int>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,unsigned int>>>>>(
             *(unsigned __int64 **)a1,
             *(unsigned __int64 **)(a1 + 8),
             &v12);
  }
  size_of = std::_Get_size_of_n<8>(a2);
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v8 = *(unsigned __int64 **)a1;
  v9 = (unsigned __int64 *)v7;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  if ( v10 )
  {
    if ( (unsigned __int64)(8 * v10) >= 0x1000 )
    {
      if ( (unsigned __int64)v8 - *(v8 - 1) - 8 > 0x1F )
      {
        _invalid_parameter_noinfo_noreturn();
      }
      v8 = (unsigned __int64 *)*(v8 - 1);
    }
    operator delete(v8);
  }
  result = (unsigned __int64)&v9[a2];
  *(_QWORD *)a1 = v9;
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)(a1 + 16) = result;
  while ( v9 != (unsigned __int64 *)result )
  {
    *v9++ = a3;
  }
  return result;
}
