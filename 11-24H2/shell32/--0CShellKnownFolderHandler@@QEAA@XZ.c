/*
 * XREFs of ??0CShellKnownFolderHandler@@QEAA@XZ @ 0x180423550
 * Callers:
 *     CShellKnownFolderHandler_CreateInstance @ 0x1804236A0 (CShellKnownFolderHandler_CreateInstance.c)
 * Callees:
 *     <none>
 */

CShellKnownFolderHandler *__fastcall CShellKnownFolderHandler::CShellKnownFolderHandler(CShellKnownFolderHandler *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CShellKnownFolderHandler::`vftable';
  return this;
}
