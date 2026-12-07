/*
 * XREFs of ?IsMoveInSameFolder@CDefView@@UEAAJXZ
 * Callers:
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?IsDropOnSource@CDefView@@UEAAJPEAUIDropTarget@@@Z
 *     ?IsDropOnSource@CDefView@@UEAAJXZ
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z
 *     __security_check_cookie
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
  {
    v3 = *((_BYTE *)this + 2056);
  }
  else
  {
    v3 = *((_QWORD *)this + 97) != 0LL;
  }
  if ( (*((_BYTE *)this + 880) & 1) != 0 )
  {
    v2 &= -(v3 != 0);
  }
  return v2;
}
