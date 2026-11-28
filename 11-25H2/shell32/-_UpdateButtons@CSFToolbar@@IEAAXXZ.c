/*
 * XREFs of ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x180585F8C
 * Callers:
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x18057D2A4 (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_UpdateButtons@CMenuSFToolbar@@UEAAXH@Z @ 0x18057F630 (-v_UpdateButtons@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180583A70 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z @ 0x1805860C0 (-_UpdateIconSize@CSFToolbar@@MEAAHIH@Z.c)
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x18058619C (-_UpdateShowText@CSFToolbar@@IEAAHH@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSFToolbar::_UpdateButtons(HWND *this)
{
  LRESULT v2; // rax

  if ( this[30] )
  {
    (*((void (__fastcall **)(HWND *))*this + 49))(this);
    (*((void (__fastcall **)(HWND *, char *, char *))*this + 48))(this, (char *)this + 344, (char *)this + 348);
    SendMessageW(this[30], 0x43Bu, 0LL, *((unsigned __int16 *)this + 172) | (*((unsigned __int16 *)this + 174) << 16));
    SendMessageW(this[30], 0x421u, 0LL, 0LL);
    if ( this[29] )
    {
      v2 = SendMessageW(this[30], 0x43Au, 0LL, 0LL);
      SendMessageW(this[29], 0x140Du, 0x32uLL, (WORD1(v2) << 16) | 1);
      SendMessageW(this[29], 0xC8u, 0LL, 0LL);
    }
  }
}
