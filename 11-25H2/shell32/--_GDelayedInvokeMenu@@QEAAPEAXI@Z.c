/*
 * XREFs of ??_GDelayedInvokeMenu@@QEAAPEAXI@Z @ 0x18035F5D8
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180178CC0 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x180360898 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180360F18 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DelayedInvokeMenu@@QEAA@XZ @ 0x18035F508 (--1DelayedInvokeMenu@@QEAA@XZ.c)
 */

DelayedInvokeMenu *__fastcall DelayedInvokeMenu::`scalar deleting destructor'(DelayedInvokeMenu *this)
{
  DelayedInvokeMenu::~DelayedInvokeMenu(this);
  operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
