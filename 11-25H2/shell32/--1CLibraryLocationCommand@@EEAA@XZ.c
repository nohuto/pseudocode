/*
 * XREFs of ??1CLibraryLocationCommand@@EEAA@XZ @ 0x18052E274
 * Callers:
 *     ??_ECLibraryLocationCommand@@EEAAPEAXI@Z @ 0x18052E3D0 (--_ECLibraryLocationCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLibraryLocationCommand::~CLibraryLocationCommand(CLibraryLocationCommand *this)
{
  *(_QWORD *)this = &CLibraryLocationCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLibraryLocationCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  SafeRelease<IViewSettings>((__int64 *)this + 6);
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
