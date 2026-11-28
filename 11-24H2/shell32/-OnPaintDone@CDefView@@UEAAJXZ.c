/*
 * XREFs of ?OnPaintDone@CDefView@@UEAAJXZ @ 0x1800A7480
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800C2F98 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180132624 (-_EndListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z @ 0x1801F2C5C (-FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z.c)
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A74D4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800C30E4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 */

__int64 __fastcall CDefView::OnPaintDone(CDefView *this)
{
  unsigned int ItemCount; // eax
  __int64 v4; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 119), 0LL);
    McTemplateU0q_EtwEventWriteTransfer(v4, (__int64)&Shell32_DefView_ListViewDone_Info, ItemCount);
  }
  CDefView::_FireEvent((CDefView *)((char *)this - 344), 211, 0LL);
  return 0LL;
}
