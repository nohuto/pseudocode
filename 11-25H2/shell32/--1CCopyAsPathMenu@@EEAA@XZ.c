/*
 * XREFs of ??1CCopyAsPathMenu@@EEAA@XZ @ 0x18014F860
 * Callers:
 *     ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x18014F7D0 (-Release@CCopyAsPathMenu@@UEAAKXZ.c)
 *     ??_ECCopyAsPathMenu@@EEAAPEAXI@Z @ 0x18014F820 (--_ECCopyAsPathMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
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
