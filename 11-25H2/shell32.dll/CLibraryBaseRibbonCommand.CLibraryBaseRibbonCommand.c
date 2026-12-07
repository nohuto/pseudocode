/*
 * XREFs of ??0CLibraryBaseRibbonCommand@@IEAA@XZ
 * Callers:
 *     ??0CLibrarySimpleRibbonCommand@@QEAA@W4LIBRARY_SIMPLE_COMMAND_TYPE@@@Z
 *     ?Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z
 *     s_CreateCIncludeInLibraryCommand
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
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
