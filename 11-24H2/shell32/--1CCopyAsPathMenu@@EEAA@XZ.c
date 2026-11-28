/*
 * XREFs of ??1CCopyAsPathMenu@@EEAA@XZ @ 0x180155EE0
 * Callers:
 *     ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x180155E50 (-Release@CCopyAsPathMenu@@UEAAKXZ.c)
 *     ??_ECCopyAsPathMenu@@EEAAPEAXI@Z @ 0x180155EA0 (--_ECCopyAsPathMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCopyAsPathMenu::~CCopyAsPathMenu(CCopyAsPathMenu *this)
{
  *(_QWORD *)this = &CCopyAsPathMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCopyAsPathMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 3) = &CCopyAsPathMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CCopyAsPathMenu::`vftable'{for `IExplorerCommand'};
  SafeRelease<IViewSettings>((__int64 *)this + 6);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
