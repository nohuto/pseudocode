/*
 * XREFs of ??0CEnumFolderTypeCommand@@QEAA@XZ @ 0x18051DB5C
 * Callers:
 *     ?EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18051DE90 (-EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??0CLibraryBaseRibbonCommandEnum@@QEAA@XZ @ 0x18051DBB4 (--0CLibraryBaseRibbonCommandEnum@@QEAA@XZ.c)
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
