/*
 * XREFs of ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x180516228
 * Callers:
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180517AB0 (-_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z @ 0x180517E60 (-s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

LPITEMIDLIST *__fastcall CPinUnpinTask::`scalar deleting destructor'(LPITEMIDLIST *this)
{
  ILFree(*this);
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
