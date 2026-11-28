/*
 * XREFs of ??1CCopyMoveToMenu@@EEAA@XZ @ 0x1804DC464
 * Callers:
 *     ??_ECCopyMoveToMenu@@EEAAPEAXI@Z @ 0x1804DC7DC (--_ECCopyMoveToMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     Pidl_Set @ 0x18004DC40 (Pidl_Set.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCopyMoveToMenu::~CCopyMoveToMenu(CCopyMoveToMenu *this)
{
  *(_QWORD *)this = &CCopyMoveToMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CCopyMoveToMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CCopyMoveToMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CCopyMoveToMenu::`vftable'{for `IFolderFilter'};
  Pidl_Set((volatile __int64 *)this + 6, 0LL);
  SafeRelease<IViewSettings>((__int64 *)this + 7);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 3);
}
