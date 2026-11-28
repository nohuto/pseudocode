/*
 * XREFs of ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1805791C0
 * Callers:
 *     ?SetParent@CMenuSFToolbar@@UEAAXPEAUHWND__@@@Z @ 0x18057ABE0 (-SetParent@CMenuSFToolbar@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x180010440 (-CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z @ 0x180583150 (-_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180585CAC (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CMenuSFToolbar::CreateToolbar(IUnknown *this, HWND a2)
{
  CSFToolbar *v2; // rbp
  int Toolbar; // edi
  struct IUnknownVtbl *lpVtbl; // rcx
  HWND v7; // rcx

  v2 = (CSFToolbar *)&this[-47];
  Toolbar = CSFToolbar::_CreateToolbar(this - 47, a2);
  if ( Toolbar >= 0 )
  {
    lpVtbl = this[-18].lpVtbl;
    if ( lpVtbl )
    {
      SHSetWindowBits(lpVtbl, 4294967280LL, 4LL, 4LL);
      SHSetWindowBits(this[-18].lpVtbl, 4294967280LL, 2LL, 2LL);
      SHSetWindowBits(this[-18].lpVtbl, 4294967280LL, 1LL, ((LODWORD(this[-1].lpVtbl) >> 14) & 1) == 0);
    }
    v7 = (HWND)this[-17].lpVtbl;
    this[2].lpVtbl = (struct IUnknownVtbl *)v7;
    SetWindowTheme(v7, &pszStart, &pszStart);
    Toolbar = CMenuToolbarBase::CreateToolbar((CMenuToolbarBase *)this, a2);
    CSFToolbar::_RegisterToolbar(v2);
  }
  return (unsigned int)Toolbar;
}
