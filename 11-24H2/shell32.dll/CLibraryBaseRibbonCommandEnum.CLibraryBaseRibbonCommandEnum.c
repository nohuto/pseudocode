/*
 * XREFs of ??0CLibraryBaseRibbonCommandEnum@@QEAA@XZ
 * Callers:
 *     ??0CEnumFolderTypeCommand@@QEAA@XZ
 *     ?EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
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
