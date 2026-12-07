/*
 * XREFs of ??_GDelayedInvokeMenu@@QEAAPEAXI@Z
 * Callers:
 *     ?_DoAction@CSplitButton@@AEAAXH@Z
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1DelayedInvokeMenu@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DelayedInvokeMenu *__fastcall DelayedInvokeMenu::`scalar deleting destructor'(DelayedInvokeMenu *this)
{
  DelayedInvokeMenu::~DelayedInvokeMenu(this);
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
