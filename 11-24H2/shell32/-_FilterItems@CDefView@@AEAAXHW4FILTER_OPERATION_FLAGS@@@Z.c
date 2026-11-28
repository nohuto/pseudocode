/*
 * XREFs of ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802EE3E0
 * Callers:
 *     ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z @ 0x1802F0124 (-_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z @ 0x180185288 (-IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z.c)
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x18022F324 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802EF700 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x1802F1504 (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 */

void __fastcall CDefView::_FilterItems(__int64 a1, unsigned int a2, unsigned int a3)
{
  if ( !*(_DWORD *)(a1 + 992)
    && (a2
     || (unsigned int)IItemFilter_HasFilter(*(struct IItemFilter **)(a1 + 1048), 15LL)
     || *(_DWORD *)(a1 + 528)
     || (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1)
     && (*(_DWORD *)(a1 + 1212) != a2 || *(_QWORD *)(a1 + 1224))) )
  {
    CDefView::_UpdateTextFilter((CDefView *)a1);
    CDefView::_InvokeFilterOperation(a1, a2, a3);
  }
}
