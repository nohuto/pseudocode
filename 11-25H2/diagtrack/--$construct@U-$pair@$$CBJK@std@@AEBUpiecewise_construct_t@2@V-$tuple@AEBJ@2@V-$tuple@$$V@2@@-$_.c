/*
 * XREFs of ??$construct@U?$pair@$$CBJK@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBJ@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBJK@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBJK@std@@PEAX@std@@@1@QEAU?$pair@$$CBJK@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBJ@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802287A8
 * Callers:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBJ@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBJK@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBJK@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBJK@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBJ@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180228650 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBJ@1@V-$tuple@$$V@1@@-$_Tree_temp_node@V-$allocat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<long const,unsigned long>,void *>>>::construct<std::pair<long const,unsigned long>,std::piecewise_construct_t const &,std::tuple<long const &>,std::tuple<>>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned int **a4)
{
  __int64 result; // rax

  result = (__int64)*a4;
  *a2 = **a4;
  return result;
}
