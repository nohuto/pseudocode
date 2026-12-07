/*
 * XREFs of ??0CDefFolderMenuCallback@@QEAA@XZ
 * Callers:
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z
 * Callees:
 *     <none>
 */

CDefFolderMenuCallback *__fastcall CDefFolderMenuCallback::CDefFolderMenuCallback(CDefFolderMenuCallback *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CDefFolderMenuCallback::`vftable';
  return this;
}
