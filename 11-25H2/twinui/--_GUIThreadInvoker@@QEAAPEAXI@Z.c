/*
 * XREFs of ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x1802DEF14
 * Callers:
 *     ?_StopUIThread@CSettingsFlow@@IEAAXXZ @ 0x1800B6EA0 (-_StopUIThread@CSettingsFlow@@IEAAXXZ.c)
 *     s_InitThread @ 0x1800C03C0 (s_InitThread.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UIThreadInvoker@@QEAA@XZ @ 0x1802DEC90 (--1UIThreadInvoker@@QEAA@XZ.c)
 */

HWND *__fastcall UIThreadInvoker::`scalar deleting destructor'(HWND *this)
{
  UIThreadInvoker::~UIThreadInvoker(this);
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
