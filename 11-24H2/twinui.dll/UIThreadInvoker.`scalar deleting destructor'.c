/*
 * XREFs of ??_GUIThreadInvoker@@QEAAPEAXI@Z
 * Callers:
 *     ?_StopUIThread@CSettingsFlow@@IEAAXXZ
 *     s_InitThread
 * Callees:
 *     ??1UIThreadInvoker@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

HWND *__fastcall UIThreadInvoker::`scalar deleting destructor'(HWND *this)
{
  UIThreadInvoker::~UIThreadInvoker(this);
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
