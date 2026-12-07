/*
 * XREFs of ??_GDelayedInvokeCommand@@QEAAPEAXI@Z
 * Callers:
 *     ?_DoAction@CSplitButton@@AEAAXH@Z
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1DelayedInvokeCommand@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DelayedInvokeCommand *__fastcall DelayedInvokeCommand::`scalar deleting destructor'(DelayedInvokeCommand *this)
{
  DelayedInvokeCommand::~DelayedInvokeCommand(this);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
