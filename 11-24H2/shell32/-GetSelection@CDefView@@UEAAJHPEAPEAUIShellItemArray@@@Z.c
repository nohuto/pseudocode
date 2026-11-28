/*
 * XREFs of ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1802E17F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180095434 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800C30E4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x18014D6E0 (-_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 */

HRESULT __fastcall CDefView::GetSelection(CDefView *this, int a2, struct IShellItemArray **a3)
{
  *a3 = 0LL;
  if ( !a2 || (unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 161), 1LL) )
    return CDefView::_GetItems(
             (CDefView *)((char *)this - 8),
             1LL,
             0,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             (void **)a3);
  else
    return CDefView::_GetFolder((CDefView *)((char *)this - 8), a3);
}
