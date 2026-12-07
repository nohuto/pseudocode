/*
 * XREFs of _CDefView::_DoColumnClicked_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ
 */

void __fastcall CDefView::_DoColumnClicked_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  ATL::CComPtr<ISortColumnArray>::~CComPtr<ISortColumnArray>((CEnumExplorerCommandOverDPA **)(a2 + 64));
}
