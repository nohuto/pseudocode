/*
 * XREFs of ??0CEnumFolderTypeCommand@@QEAA@XZ @ 0x18052E11C
 * Callers:
 *     ?EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18052E450 (-EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??0CLibraryBaseRibbonCommandEnum@@QEAA@XZ @ 0x18052E174 (--0CLibraryBaseRibbonCommandEnum@@QEAA@XZ.c)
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
