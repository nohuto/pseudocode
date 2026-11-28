/*
 * XREFs of ??1CControlPanelTaskEnum@@QEAA@XZ @ 0x18045DEFC
 * Callers:
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x18045DFEC (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CControlPanelTaskEnum::~CControlPanelTaskEnum(struct _DSA **this)
{
  CDSA_Base<CONTROLPANELTASK>::DestroyCallback(
    this,
    (int (__stdcall *)(void *, void *))CControlPanelTaskEnum::_DestroyTaskCB);
}
