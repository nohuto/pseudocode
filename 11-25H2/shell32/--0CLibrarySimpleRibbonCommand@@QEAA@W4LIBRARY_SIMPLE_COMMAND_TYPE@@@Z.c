/*
 * XREFs of ??0CLibrarySimpleRibbonCommand@@QEAA@W4LIBRARY_SIMPLE_COMMAND_TYPE@@@Z @ 0x18052E194
 * Callers:
 *     ?Next@CEnumFolderTypeCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18052F2D0 (-Next@CEnumFolderTypeCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 *     s_CLibrarySimpleRibbonCommand_CreateInstance @ 0x18052FB04 (s_CLibrarySimpleRibbonCommand_CreateInstance.c)
 * Callees:
 *     ??0CLibraryBaseRibbonCommand@@IEAA@XZ @ 0x18052E140 (--0CLibraryBaseRibbonCommand@@IEAA@XZ.c)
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
