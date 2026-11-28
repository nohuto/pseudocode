/*
 * XREFs of ??0CShellKnownFolderHandler@@QEAA@XZ @ 0x18042B9D0
 * Callers:
 *     CShellKnownFolderHandler_CreateInstance @ 0x18042BB20 (CShellKnownFolderHandler_CreateInstance.c)
 * Callees:
 *     <none>
 */

CShellKnownFolderHandler *__fastcall CShellKnownFolderHandler::CShellKnownFolderHandler(CShellKnownFolderHandler *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CShellKnownFolderHandler::`vftable';
  return this;
}
