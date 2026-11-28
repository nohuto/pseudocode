/*
 * XREFs of ?Release@CDefView@@WBFI@EAAKXZ @ 0x1802E6FE0
 * Callers:
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x18009FB70 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ @ 0x1800A0358 (--1-$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::Release(__int64 a1)
{
  return CDefView::Release((CDefView *)(a1 - 344));
}
