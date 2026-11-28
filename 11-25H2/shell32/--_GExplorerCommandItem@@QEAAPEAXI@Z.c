/*
 * XREFs of ??_GExplorerCommandItem@@QEAAPEAXI@Z @ 0x18035F604
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180178CC0 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x18035F7F0 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 * Callees:
 *     ??1ExplorerCommandItem@@QEAA@XZ @ 0x1801D7DA4 (--1ExplorerCommandItem@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

LPVOID *__fastcall ExplorerCommandItem::`scalar deleting destructor'(LPVOID *this)
{
  ExplorerCommandItem::~ExplorerCommandItem(this);
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
