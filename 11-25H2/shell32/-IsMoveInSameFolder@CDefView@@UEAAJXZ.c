/*
 * XREFs of ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x1801875D0
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180187114 (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18018750C (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801E4F20 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?IsDropOnSource@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1802E8C50 (-IsDropOnSource@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?IsDropOnSource@CDefView@@UEAAJXZ @ 0x1802E8C60 (-IsDropOnSource@CDefView@@UEAAJXZ.c)
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802F78B4 (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180080070 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x180182210 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::IsMoveInSameFolder(CDefView *this)
{
  unsigned int v2; // edi
  char v3; // al
  struct _tagpropertykey v5; // [rsp+20h] [rbp-28h] BYREF

  v2 = 1;
  if ( (*((_DWORD *)this + 220) & 0x104) == 0x104
    && !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 161), 1LL) )
  {
    memset(&v5, 0, sizeof(v5));
    if ( (int)CDefView::GetGroupBy(this, &v5, 0LL) < 0
      || !(unsigned int)operator==((__int64)&v5, (__int64)&PKEY_ItemSearchLocation) )
    {
      v2 = 0;
    }
  }
  if ( *((_BYTE *)this + 1952) )
    v3 = *((_BYTE *)this + 2056);
  else
    v3 = *((_QWORD *)this + 97) != 0LL;
  if ( (*((_BYTE *)this + 880) & 1) != 0 )
    v2 &= -(v3 != 0);
  return v2;
}
