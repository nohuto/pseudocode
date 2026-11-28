/*
 * XREFs of ?v_Close@CMenuSFToolbar@@UEAAXXZ @ 0x18057E3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x1800B8A80 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180585F28 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::v_Close(CMenuSFToolbar *this)
{
  HWND v2; // rcx
  HWND *v3; // rax

  CMenuToolbarBase::EmptyToolbar(this);
  CSFToolbar::_UnregisterToolbar((CMenuSFToolbar *)((char *)this - 376));
  v2 = 0LL;
  if ( *((_QWORD *)this - 18) )
  {
    v2 = (HWND)*((_QWORD *)this - 18);
    v3 = (HWND *)((char *)this + 16);
  }
  else
  {
    v3 = (HWND *)((char *)this + 16);
    if ( *((_QWORD *)this + 2) )
      v2 = *v3;
  }
  *((_QWORD *)this - 18) = 0LL;
  *v3 = 0LL;
  *((_QWORD *)this - 17) = 0LL;
  if ( v2 )
    DestroyWindow(v2);
}
