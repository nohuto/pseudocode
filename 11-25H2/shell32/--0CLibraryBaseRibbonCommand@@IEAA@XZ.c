/*
 * XREFs of ??0CLibraryBaseRibbonCommand@@IEAA@XZ @ 0x18052E140
 * Callers:
 *     ??0CLibrarySimpleRibbonCommand@@QEAA@W4LIBRARY_SIMPLE_COMMAND_TYPE@@@Z @ 0x18052E194 (--0CLibrarySimpleRibbonCommand@@QEAA@W4LIBRARY_SIMPLE_COMMAND_TYPE@@@Z.c)
 *     ?Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18052F520 (-Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 *     s_CreateCIncludeInLibraryCommand @ 0x18052FBA0 (s_CreateCIncludeInLibraryCommand.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CLibraryBaseRibbonCommand *__fastcall CLibraryBaseRibbonCommand::CLibraryBaseRibbonCommand(
        CLibraryBaseRibbonCommand *this)
{
  __int64 v1; // rcx
  CLibraryBaseRibbonCommand *result; // rax

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v1 + 24) = 1;
  *(_QWORD *)(v1 + 16) = &CLibraryBaseRibbonCommand::`vftable'{for `IExplorerCommand'};
  result = (CLibraryBaseRibbonCommand *)v1;
  *(_QWORD *)v1 = &CLibraryBaseRibbonCommand::`vftable'{for `CObjectWithSite'};
  return result;
}
