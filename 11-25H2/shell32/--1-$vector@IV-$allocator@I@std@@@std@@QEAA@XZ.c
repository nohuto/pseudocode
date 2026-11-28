/*
 * XREFs of ??1?$vector@IV?$allocator@I@std@@@std@@QEAA@XZ @ 0x180229AE8
 * Callers:
 *     __lambda_e54b78718d985680adc7a55e630cef36_::operator()_::_1_::dtor$0 @ 0x1806087D4 (__lambda_e54b78718d985680adc7a55e630cef36_--operator()_--_1_--dtor$0.c)
 *     _GetUnsupportedLogicalViewIdsFromSupportedViewsEnum_::_1_::dtor$0 @ 0x180608823 (_GetUnsupportedLogicalViewIdsFromSupportedViewsEnum_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<unsigned int>::~vector<unsigned int>(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFFCuLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
