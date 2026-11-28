/*
 * XREFs of ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1805267E8
 * Callers:
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180528070 (-_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z @ 0x180528420 (-s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

LPITEMIDLIST *__fastcall CPinUnpinTask::`scalar deleting destructor'(LPITEMIDLIST *this)
{
  ILFree(*this);
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
