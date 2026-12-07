/*
 * XREFs of ?_OnFSNotifyRename@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z
 *     ?_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z
 */

void __fastcall CMenuSFToolbar::_OnFSNotifyRename(
        CMenuSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        const ITEMIDLIST *a3)
{
  int IsAboveNSSeparator; // ebx

  if ( (*((_DWORD *)this + 106) & 0x200) == 0
    || (IsAboveNSSeparator = CMenuSFToolbar::_IsAboveNSSeparator(this, a2),
        IsAboveNSSeparator == (unsigned int)CMenuSFToolbar::_IsAboveNSSeparator(this, (const struct _ITEMID_CHILD *)a3)) )
  {
    CSFToolbar::_OnFSNotifyRename(this, a2, a3);
  }
  else
  {
    *((_DWORD *)this + 92) |= 4u;
    CSFToolbar::_FillToolbar(this);
  }
}
