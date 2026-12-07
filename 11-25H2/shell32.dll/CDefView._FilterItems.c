/*
 * XREFs of ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z
 * Callers:
 *     ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z
 *     ?OnDelayedFilterContents@CDefView@@AEAAXW4DELAYED_FILTER_CONTENTS_FLAGS@@@Z
 * Callees:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ
 *     ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z
 */

void __fastcall CDefView::_FilterItems(__int64 a1, unsigned int a2, int a3)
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
