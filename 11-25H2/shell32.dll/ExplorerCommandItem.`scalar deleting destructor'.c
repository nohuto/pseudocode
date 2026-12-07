/*
 * XREFs of ??_GExplorerCommandItem@@QEAAPEAXI@Z
 * Callers:
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1ExplorerCommandItem@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LPVOID *__fastcall ExplorerCommandItem::`scalar deleting destructor'(LPVOID *this)
{
  ExplorerCommandItem::~ExplorerCommandItem(this);
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
