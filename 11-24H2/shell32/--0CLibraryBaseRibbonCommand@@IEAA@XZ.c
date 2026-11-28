/*
 * XREFs of ??0CLibraryBaseRibbonCommand@@IEAA@XZ @ 0x18051DB80
 * Callers:
 *     ??0CLibrarySimpleRibbonCommand@@QEAA@W4LIBRARY_SIMPLE_COMMAND_TYPE@@@Z @ 0x18051DBD4 (--0CLibrarySimpleRibbonCommand@@QEAA@W4LIBRARY_SIMPLE_COMMAND_TYPE@@@Z.c)
 *     ?Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18051EF60 (-Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 *     s_CreateCIncludeInLibraryCommand @ 0x18051F5E0 (s_CreateCIncludeInLibraryCommand.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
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
