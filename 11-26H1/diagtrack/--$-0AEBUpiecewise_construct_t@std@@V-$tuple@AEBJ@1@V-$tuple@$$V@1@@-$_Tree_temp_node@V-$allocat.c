/*
 * XREFs of ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBJ@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBJK@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBJK@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBJK@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBJ@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802722FC
 * Callers:
 *     ??$_Try_emplace@AEBJ$$V@?$map@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBJK@std@@PEAX@std@@_N@1@AEBJ@Z @ 0x1801E5D5C (--$_Try_emplace@AEBJ$$V@-$map@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@@std@@AEAA-AU.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$?0AEBJ$$Z$$V@?$pair@$$CBJK@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBJ@1@V?$tuple@$$V@1@@Z @ 0x1802722E0 (--$-0AEBJ$$Z$$V@-$pair@$$CBJK@std@@QEAA@Upiecewise_construct_t@1@V-$tuple@AEBJ@1@V-$tuple@$$V@1@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<long const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<long const,unsigned long>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  unsigned __int64 size_of; // rax
  void *v6; // rax
  __int64 i; // rcx
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  __int64 *v11; // [rsp+50h] [rbp+28h]
  va_list va1; // [rsp+58h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, __int64 *);
  *a1 = a2;
  a1[1] = 0LL;
  size_of = std::_Get_size_of_n<40>(1uLL);
  v6 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  a1[1] = v6;
  v9 = *v11;
  ____0AEBJ__Z__V___pair___CBJK_std__QEAA_Upiecewise_construct_t_1_V__tuple_AEBJ_1_V__tuple___V_1__Z(
    (__int64)v6 + 28,
    v9,
    (__int64)va);
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(a1[1] + i + 24) = 0;
  return a1;
}
