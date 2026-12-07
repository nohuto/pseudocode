/*
 * XREFs of ??_GCPinUnpinTask@@QEAAPEAXI@Z
 * Callers:
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LPITEMIDLIST *__fastcall CPinUnpinTask::`scalar deleting destructor'(LPITEMIDLIST *this)
{
  ILFree(*this);
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
