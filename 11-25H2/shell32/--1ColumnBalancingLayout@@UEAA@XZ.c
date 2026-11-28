/*
 * XREFs of ??1ColumnBalancingLayout@@UEAA@XZ @ 0x18022DA30
 * Callers:
 *     ??_GColumnBalancingLayout@@UEAAPEAXI@Z @ 0x1801DD5A0 (--_GColumnBalancingLayout@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800311C4 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall ColumnBalancingLayout::~ColumnBalancingLayout(DirectUI **this, void *a2)
{
  *this = (DirectUI *)&ColumnBalancingLayout::`vftable';
  DirectUI::HFree(this[4], a2);
  DirectUI::Layout::~Layout((DirectUI::Layout *)this);
}
