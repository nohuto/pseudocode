/*
 * XREFs of ??1?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAA@XZ @ 0x180232454
 * Callers:
 *     _CListViewHost::GetItems_::_1_::dtor$0 @ 0x1806015B7 (_CListViewHost--GetItems_--_1_--dtor$0.c)
 *     _CDefView::_GetUIObjectFromItemArray_::_1_::dtor$0 @ 0x180601DC8 (_CDefView--_GetUIObjectFromItemArray_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>::~CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>(
        _QWORD *a1)
{
  return CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::~CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>(a1);
}
