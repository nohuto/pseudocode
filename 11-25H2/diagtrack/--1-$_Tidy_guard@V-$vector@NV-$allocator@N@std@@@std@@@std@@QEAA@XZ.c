/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@NV?$allocator@N@std@@@std@@@std@@QEAA@XZ @ 0x180029A7C
 * Callers:
 *     ??$_Construct_n@AEBQEAPEAXAEBQEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_KAEBQEAPEAX1@Z @ 0x18002ACBC (--$_Construct_n@AEBQEAPEAXAEBQEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_KAEBQEAPEAX.c)
 *     ??$_Construct_n@AEBQEAU?$pair@KK@std@@AEBQEAU12@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBQEAU?$pair@KK@1@1@Z @ 0x18017E1E4 (--$_Construct_n@AEBQEAU-$pair@KK@std@@AEBQEAU12@@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@K.c)
 *     ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@V?$initializer_list@N@1@AEBV?$allocator@N@1@@Z @ 0x1801C6F58 (--0-$vector@NV-$allocator@N@std@@@std@@QEAA@V-$initializer_list@N@1@AEBV-$allocator@N@1@@Z.c)
 *     ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@AEBV01@@Z @ 0x180236654 (--0-$vector@NV-$allocator@N@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18002ADDC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<double>>::~_Tidy_guard<std::vector<double>>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>();
  return result;
}
