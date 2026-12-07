/*
 * XREFs of ?CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z
 *     ?TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z
 */

void __fastcall CAppListTileRearrangeBehavior::CompleteRearrange(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        char a3)
{
  struct DirectUI::Element *v3; // rsi
  __int64 Parent; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 Location; // rax
  unsigned int Index; // ebx
  unsigned int v12; // eax
  void *v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
  Parent = DirectUI::Element::GetParent((__int64)v3);
  v8 = *((_QWORD *)this + 18);
  v9 = Parent;
  v13 = 0LL;
  Location = DUI_GetLocation(v8);
  DirectUI::DuiPVLTrigger::TriggerReposition(&v13, v3, (struct tagPOINT)Location);
  Index = DirectUI::Element::GetIndex(*((_QWORD *)this + 18));
  v12 = DirectUI::Element::GetIndex((__int64)v3);
  DirectUI::Element::ShiftChild(v9, v12, Index);
  CAppListTileRearrangeBehavior::_RestoreElementFromPlaceholder(this, v3);
  DirectUI::Element::RemoveLocalValue((__int64)v3, (__int64)DirectUI::Element::BackgroundProp);
  CRearrangeBehavior::CompleteRearrange(this, a2, a3);
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v13);
}
