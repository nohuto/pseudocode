/*
 * XREFs of ??_GDelayedInvokeMenu@@QEAAPEAXI@Z @ 0x180358048
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180180810 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x180359308 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180359988 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DelayedInvokeMenu@@QEAA@XZ @ 0x180357F78 (--1DelayedInvokeMenu@@QEAA@XZ.c)
 */

DelayedInvokeMenu *__fastcall DelayedInvokeMenu::`scalar deleting destructor'(DelayedInvokeMenu *this)
{
  DelayedInvokeMenu::~DelayedInvokeMenu(this);
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
