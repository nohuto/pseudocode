/*
 * XREFs of ??1CLibraryBaseRibbonCommand@@MEAA@XZ @ 0x18051DC84
 * Callers:
 *     _CEnumLibraryLocationsCommand::Next_::_1_::dtor$2 @ 0x1805F4E74 (_CEnumLibraryLocationsCommand--Next_--_1_--dtor$2.c)
 *     _s_CreateCIncludeInLibraryCommand_::_1_::dtor$1 @ 0x1805F4E86 (_s_CreateCIncludeInLibraryCommand_--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CLibraryBaseRibbonCommand::~CLibraryBaseRibbonCommand(CLibraryBaseRibbonCommand *this)
{
  *((_QWORD *)this + 2) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
