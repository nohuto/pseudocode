/*
 * XREFs of ??1ColumnBalancingLayout@@UEAA@XZ
 * Callers:
 *     ??_GColumnBalancingLayout@@UEAAPEAXI@Z
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z
 */

void __fastcall ColumnBalancingLayout::~ColumnBalancingLayout(DirectUI **this, void *a2)
{
  *this = (DirectUI *)&ColumnBalancingLayout::`vftable';
  DirectUI::HFree(this[4], a2);
  DirectUI::Layout::~Layout((DirectUI::Layout *)this);
}
