/*
 * XREFs of ??0CDefFolderMenuCallback@@QEAA@XZ @ 0x1801DB038
 * Callers:
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x180044BD0 (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 * Callees:
 *     <none>
 */

CDefFolderMenuCallback *__fastcall CDefFolderMenuCallback::CDefFolderMenuCallback(CDefFolderMenuCallback *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CDefFolderMenuCallback::`vftable';
  return this;
}
