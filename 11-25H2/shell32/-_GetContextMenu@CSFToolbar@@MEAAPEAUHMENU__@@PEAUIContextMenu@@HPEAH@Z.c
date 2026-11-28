/*
 * XREFs of ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x180584350
 * Callers:
 *     ?_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z @ 0x18057BE00 (-_GetContextMenu@CMenuSFToolbar@@MEAAPEAUHMENU__@@PEAUIContextMenu@@HPEAH@Z.c)
 * Callees:
 *     SHPrettyMenuForDefcm @ 0x18004B36C (SHPrettyMenuForDefcm.c)
 *     SHPrepareMenuForDefcm @ 0x18004CA14 (SHPrepareMenuForDefcm.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HMENU __fastcall CSFToolbar::_GetContextMenu(CSFToolbar *this, struct IContextMenu *a2, int a3, unsigned int *a4)
{
  HMENU PopupMenu; // rax
  HMENU v8; // rbx
  int v9; // r15d
  int v10; // edi

  PopupMenu = CreatePopupMenu();
  v8 = PopupMenu;
  if ( PopupMenu )
  {
    v9 = SHPrepareMenuForDefcm(PopupMenu, 0, 0, *a4, 0x7FFF);
    v10 = 16;
    if ( !a3 && GetKeyState(16) < 0 )
      v10 = 272;
    ((void (__fastcall *)(struct IContextMenu *, HMENU, _QWORD, _QWORD, int, int))a2->lpVtbl->QueryContextMenu)(
      a2,
      v8,
      0LL,
      *a4,
      0x7FFF,
      v10);
    SHPrettyMenuForDefcm(v8, 0, *a4, 0x7FFFu, v9);
  }
  return v8;
}
