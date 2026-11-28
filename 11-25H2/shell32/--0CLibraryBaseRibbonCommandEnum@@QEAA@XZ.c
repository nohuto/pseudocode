/*
 * XREFs of ??0CLibraryBaseRibbonCommandEnum@@QEAA@XZ @ 0x18052E174
 * Callers:
 *     ??0CEnumFolderTypeCommand@@QEAA@XZ @ 0x18052E11C (--0CEnumFolderTypeCommand@@QEAA@XZ.c)
 *     ?EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18052E450 (-EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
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
