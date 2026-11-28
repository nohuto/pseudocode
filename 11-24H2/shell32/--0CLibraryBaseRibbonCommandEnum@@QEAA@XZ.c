/*
 * XREFs of ??0CLibraryBaseRibbonCommandEnum@@QEAA@XZ @ 0x18051DBB4
 * Callers:
 *     ??0CEnumFolderTypeCommand@@QEAA@XZ @ 0x18051DB5C (--0CEnumFolderTypeCommand@@QEAA@XZ.c)
 *     ?EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18051DE90 (-EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     <none>
 */

CLibraryBaseRibbonCommandEnum *__fastcall CLibraryBaseRibbonCommandEnum::CLibraryBaseRibbonCommandEnum(
        CLibraryBaseRibbonCommandEnum *this)
{
  CLibraryBaseRibbonCommandEnum *result; // rax

  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &CLibraryBaseRibbonCommandEnum::`vftable';
  result = this;
  *((_DWORD *)this + 3) = 1;
  return result;
}
