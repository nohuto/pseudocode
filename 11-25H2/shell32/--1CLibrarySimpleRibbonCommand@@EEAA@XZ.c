/*
 * XREFs of ??1CLibrarySimpleRibbonCommand@@EEAA@XZ @ 0x18052E2D0
 * Callers:
 *     ??_GCLibrarySimpleRibbonCommand@@EEAAPEAXI@Z @ 0x18052E410 (--_GCLibrarySimpleRibbonCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CLibrarySimpleRibbonCommand::~CLibrarySimpleRibbonCommand(CLibrarySimpleRibbonCommand *this)
{
  *(_QWORD *)this = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IViewSettings>((__int64 *)this + 5);
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
