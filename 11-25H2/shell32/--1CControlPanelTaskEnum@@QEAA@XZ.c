/*
 * XREFs of ??1CControlPanelTaskEnum@@QEAA@XZ @ 0x180469F3C
 * Callers:
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x18046A02C (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CControlPanelTaskEnum::~CControlPanelTaskEnum(struct _DSA **this)
{
  CDSA_Base<CONTROLPANELTASK>::DestroyCallback(
    this,
    (int (__stdcall *)(void *, void *))CControlPanelTaskEnum::_DestroyTaskCB);
}
