/*
 * XREFs of ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?SetParent@CMenuSFToolbar@@UEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z
 */

__int64 __fastcall CMenuSFToolbar::CreateToolbar(IUnknown *this, HWND a2)
{
  CSFToolbar *v2; // rbp
  signed int Toolbar; // edi
  __int64 lpVtbl; // rcx
  HWND v7; // rcx

  v2 = (CSFToolbar *)&this[-47];
  Toolbar = CSFToolbar::_CreateToolbar(this - 47, a2);
  if ( Toolbar >= 0 )
  {
    lpVtbl = (__int64)this[-18].lpVtbl;
    if ( lpVtbl )
    {
      SHSetWindowBits(lpVtbl, 4294967280LL, 4LL, 4LL);
      SHSetWindowBits((__int64)this[-18].lpVtbl, 4294967280LL, 2LL, 2LL);
      SHSetWindowBits((__int64)this[-18].lpVtbl, 4294967280LL, 1LL, ((LODWORD(this[-1].lpVtbl) >> 14) & 1) == 0);
    }
    v7 = (HWND)this[-17].lpVtbl;
    this[2].lpVtbl = (struct IUnknownVtbl *)v7;
    SetWindowTheme(v7, &pszStart, &pszStart);
    Toolbar = CMenuToolbarBase::CreateToolbar((CMenuToolbarBase *)this, a2);
    CSFToolbar::_RegisterToolbar(v2);
  }
  return (unsigned int)Toolbar;
}
