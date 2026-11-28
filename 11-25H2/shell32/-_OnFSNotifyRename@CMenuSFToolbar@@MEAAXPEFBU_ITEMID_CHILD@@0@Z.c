/*
 * XREFs of ?_OnFSNotifyRename@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x18057D030
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18057C4D8 (-_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x180584060 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 *     ?_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x180585250 (-_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z.c)
 */

void __fastcall CMenuSFToolbar::_OnFSNotifyRename(
        CMenuSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        const struct _ITEMID_CHILD *a3)
{
  int IsAboveNSSeparator; // ebx

  if ( (*((_DWORD *)this + 106) & 0x200) == 0
    || (IsAboveNSSeparator = CMenuSFToolbar::_IsAboveNSSeparator(this, a2),
        IsAboveNSSeparator == (unsigned int)CMenuSFToolbar::_IsAboveNSSeparator(this, a3)) )
  {
    CSFToolbar::_OnFSNotifyRename(this, a2, a3);
  }
  else
  {
    *((_DWORD *)this + 92) |= 4u;
    CSFToolbar::_FillToolbar(this);
  }
}
