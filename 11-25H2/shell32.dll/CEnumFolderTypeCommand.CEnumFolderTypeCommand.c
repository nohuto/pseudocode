/*
 * XREFs of ??0CEnumFolderTypeCommand@@QEAA@XZ
 * Callers:
 *     ?EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callees:
 *     ??0CLibraryBaseRibbonCommandEnum@@QEAA@XZ
 */

CEnumFolderTypeCommand *__fastcall CEnumFolderTypeCommand::CEnumFolderTypeCommand(CEnumFolderTypeCommand *this)
{
  CEnumFolderTypeCommand *v1; // rcx
  CEnumFolderTypeCommand *result; // rax

  CLibraryBaseRibbonCommandEnum::CLibraryBaseRibbonCommandEnum(this);
  result = v1;
  *(_QWORD *)v1 = &CEnumFolderTypeCommand::`vftable';
  return result;
}
