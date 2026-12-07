/*
 * XREFs of ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ
 *     ?_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?ToolBar_GetVisibleCount@@YAIPEAUHWND__@@@Z
 *     ?v_GetFlags@CMenuSFToolbar@@MEAAKH@Z
 */

void __fastcall CMenuSFToolbar::_OnFSNotifyRemove(CMenuSFToolbar *this, const struct _ITEMID_CHILD *a2, char a3)
{
  unsigned int ButtonCmd; // eax
  const struct _GUID *v8; // r8
  struct _ITEMID_CHILD *v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0;
  CMenuSFToolbar::_RemoveNSSeparator((HWND *)this);
  CMenuSFToolbar::_RemoveChevron((HWND *)this);
  if ( (int)CSFToolbar::_GetButtonFromPidl(this, a2, 0LL, &v10, &v9) >= 0 )
  {
    ButtonCmd = GetButtonCmd(*((HWND *)this + 49), v10);
    if ( (CMenuSFToolbar::v_GetFlags((CMenuSFToolbar *)((char *)this + 376), ButtonCmd) & 0x400) == 0
      && (*((_DWORD *)this + 110))-- == 1 )
    {
      IUnknown_RefreshParent(
        *(struct IUnknown **)(*((_QWORD *)this + 52) + 8LL),
        *((const ITEMIDLIST **)this + 26),
        0x50u);
      CMenuSFToolbar::Expand((HWND *)this + 47, 1);
    }
  }
  CSFToolbar::_OnFSNotifyRemove(this, a2);
  if ( (a3 & 1) == 0 && !**((_DWORD **)this + 35) && *((_QWORD *)this + 27) && (*((_BYTE *)this + 496) & 2) != 0 )
  {
    CMenuSFToolbar::_AddPidl((HDPA *)this, 0LL, 0, 0);
    CMenuSFToolbar::_SetEmptyState(this, 1);
  }
  if ( (*((_BYTE *)this + 424) & 0x40) != 0 && !(unsigned int)ToolBar_GetVisibleCount(*((HWND *)this + 49)) )
  {
    IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this + 52) + 8LL), 1u, v8);
  }
  CMenuSFToolbar::_AddChevron(this);
  CMenuSFToolbar::_AddNSSeparator((HWND *)this);
}
