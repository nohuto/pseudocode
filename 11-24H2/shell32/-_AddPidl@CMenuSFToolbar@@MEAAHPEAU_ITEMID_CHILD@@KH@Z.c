/*
 * XREFs of ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18056AF50
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18056C930 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x18011C298 (DPA_DeletePtr.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18056A2B4 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z @ 0x18056D924 (-_SetEmptyState@CMenuSFToolbar@@IEAAXH@Z.c)
 *     ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z @ 0x180571704 (-InlineDeleteButton@CSFToolbar@@IEAA_JH@Z.c)
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x180572900 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_AddPidl(HDPA *this, struct _ITEMID_CHILD *a2, unsigned int a3, int a4)
{
  CSFToolbar *v8; // rcx
  unsigned int v9; // edi

  if ( ((_BYTE)this[62] & 8) != 0 && a2 )
  {
    CSFToolbar::InlineDeleteButton((CSFToolbar *)this, 0);
    DPA_DeletePtr(this[35], 0);
    CMenuSFToolbar::_SetEmptyState((CMenuSFToolbar *)this, 0);
    v9 = CSFToolbar::_AddPidl(v8, a2, a3, a4);
    if ( !v9 )
    {
      OrderList_Append(this[35], 0LL, 0);
      CMenuSFToolbar::_SetEmptyState((CMenuSFToolbar *)this, 1);
    }
  }
  else
  {
    return (unsigned int)CSFToolbar::_AddPidl((CSFToolbar *)this, a2, a3, a4);
  }
  return v9;
}
