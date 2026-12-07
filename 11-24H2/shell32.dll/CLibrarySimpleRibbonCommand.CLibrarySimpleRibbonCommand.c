/*
 * XREFs of ??0CLibrarySimpleRibbonCommand@@QEAA@W4LIBRARY_SIMPLE_COMMAND_TYPE@@@Z
 * Callers:
 *     ?Next@CEnumFolderTypeCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z
 *     s_CLibrarySimpleRibbonCommand_CreateInstance
 * Callees:
 *     ??0CLibraryBaseRibbonCommand@@IEAA@XZ
 */

__int64 __fastcall CLibrarySimpleRibbonCommand::CLibrarySimpleRibbonCommand(CLibraryBaseRibbonCommand *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  int v3; // r8d

  CLibraryBaseRibbonCommand::CLibraryBaseRibbonCommand(a1);
  *(_QWORD *)(v1 + 40) = 0LL;
  *(_QWORD *)(v1 + 16) = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
  result = v1;
  *(_QWORD *)v1 = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
  *(_DWORD *)(v1 + 32) = v3;
  return result;
}
