/*
 * XREFs of ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x180071F98
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18006EC00 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x180071790 (-SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z.c)
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x18009B8F0 (-CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuToolbarBase::_RefreshTheme(CMenuToolbarBase *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
    CloseThemeData(v2);
  *((_QWORD *)this + 13) = OpenThemeData(*((HWND *)this + 2), L"MenuBand");
}
