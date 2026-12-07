/*
 * XREFs of ?CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z
 *     ?TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z
 */

void __fastcall CAppListTileRearrangeBehavior::CancelRearrange(CAppListTileRearrangeBehavior *this)
{
  struct DirectUI::Element *v1; // rbx
  __int64 Location; // rax
  void *v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
  CAppListTileRearrangeBehavior::_RestoreElementFromPlaceholder(this, v1);
  v4 = 0LL;
  Location = DUI_GetLocation((__int64)v1);
  DirectUI::DuiPVLTrigger::TriggerReposition(&v4, v1, (struct tagPOINT)Location);
  DirectUI::Element::RemoveLocalValue((__int64)v1, (__int64)DirectUI::Element::BackgroundProp);
  CRearrangeBehavior::CancelRearrange(this);
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v4);
}
