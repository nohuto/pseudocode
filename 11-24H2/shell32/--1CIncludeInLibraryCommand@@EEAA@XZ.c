/*
 * XREFs of ??1CIncludeInLibraryCommand@@EEAA@XZ @ 0x18051DC30
 * Callers:
 *     ??_GCIncludeInLibraryCommand@@EEAAPEAXI@Z @ 0x18051DD70 (--_GCIncludeInLibraryCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CIncludeInLibraryCommand::~CIncludeInLibraryCommand(CIncludeInLibraryCommand *this)
{
  *(_QWORD *)this = &CIncludeInLibraryCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CIncludeInLibraryCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
