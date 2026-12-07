/*
 * XREFs of ?OnPaintDone@CDefView@@UEAAJXZ
 * Callers:
 *     ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ
 *     ?_FillDone@CDefView@@AEAAXXZ
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CDefView::OnPaintDone(CDefView *this)
{
  unsigned int ItemCount; // eax
  __int64 v4; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 119), 0LL);
    McTemplateU0q_EtwEventWriteTransfer(v4, &Shell32_DefView_ListViewDone_Info, ItemCount);
  }
  CDefView::_FireEvent((CDefView *)((char *)this - 344), 211, 0LL);
  return 0LL;
}
