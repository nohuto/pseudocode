/*
 * XREFs of ?_OnCommand@CISFBand@@MEAA_J_K_J@Z @ 0x18056B7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800BFFCC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18056B01C (-_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x18056C040 (-_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180584710 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 */

__int64 __fastcall CISFBand::_OnCommand(struct IShellFolder **this, unsigned __int16 a2)
{
  unsigned int v2; // ebp
  __int64 v4; // rbx
  ITEMIDLIST *v5; // rdi
  struct IBindCtx *v6; // r8

  v2 = a2;
  v4 = 0LL;
  v5 = (ITEMIDLIST *)CSFToolbar::_IDToPidl((CSFToolbar *)this, a2, 0LL);
  if ( v5 )
  {
    if ( (GetKeyState(17) < 0 || ((_BYTE)this[51] & 1) != 0)
      && (unsigned int)SHGetAttributesWithBindCtx(this[27], v5, v6, 0x20000000) )
    {
      LOBYTE(v4) = (unsigned int)CISFBand::_DropdownItem((CISFBand *)(this - 13), v5, v2) == 0;
    }
    if ( !v4 )
      v4 = CISFBand::_TrySimpleInvoke((int)this - 104, (const struct _ITEMID_CHILD *)v5);
    ILFree(v5);
  }
  else
  {
    MessageBeep(0);
  }
  return v4;
}
