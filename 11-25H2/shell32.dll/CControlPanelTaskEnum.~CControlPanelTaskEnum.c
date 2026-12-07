/*
 * XREFs of ??1CControlPanelTaskEnum@@QEAA@XZ
 * Callers:
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z
 */

void __fastcall CControlPanelTaskEnum::~CControlPanelTaskEnum(struct _DSA **this)
{
  CDSA_Base<CONTROLPANELTASK>::DestroyCallback(
    this,
    (int (__stdcall *)(void *, void *))CControlPanelTaskEnum::_DestroyTaskCB);
}
