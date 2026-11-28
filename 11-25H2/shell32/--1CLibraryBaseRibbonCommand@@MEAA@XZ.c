/*
 * XREFs of ??1CLibraryBaseRibbonCommand@@MEAA@XZ @ 0x18052E244
 * Callers:
 *     _CEnumLibraryLocationsCommand::Next_::_1_::dtor$2 @ 0x18060C226 (_CEnumLibraryLocationsCommand--Next_--_1_--dtor$2.c)
 *     _s_CreateCIncludeInLibraryCommand_::_1_::dtor$1 @ 0x18060C238 (_s_CreateCIncludeInLibraryCommand_--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(CLibraryBaseRibbonCommand *this)
{
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
