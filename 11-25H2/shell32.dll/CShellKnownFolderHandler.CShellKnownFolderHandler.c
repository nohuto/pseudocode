/*
 * XREFs of ??0CShellKnownFolderHandler@@QEAA@XZ
 * Callers:
 *     CShellKnownFolderHandler_CreateInstance
 * Callees:
 *     <none>
 */

CShellKnownFolderHandler *__fastcall CShellKnownFolderHandler::CShellKnownFolderHandler(CShellKnownFolderHandler *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CShellKnownFolderHandler::`vftable';
  return this;
}
