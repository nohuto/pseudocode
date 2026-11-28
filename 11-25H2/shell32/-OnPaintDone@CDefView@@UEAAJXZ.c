/*
 * XREFs of ?OnPaintDone@CDefView@@UEAAJXZ @ 0x180082CA0
 * Callers:
 *     ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180081464 (-_EndListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800A64C8 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z @ 0x1801F1A84 (-FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180080070 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180082CF4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x1801C37A4 (McTemplateU0q_EtwEventWriteTransfer.c)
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
