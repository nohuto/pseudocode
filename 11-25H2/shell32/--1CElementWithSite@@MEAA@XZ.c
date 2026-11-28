/*
 * XREFs of ??1CElementWithSite@@MEAA@XZ @ 0x1801C0C90
 * Callers:
 *     _CDetailsContainer::CDetailsContainer_::_1_::dtor$0 @ 0x180606D07 (_CDetailsContainer--CDetailsContainer_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CElementWithSite::~CElementWithSite(CElementWithSite *this)
{
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
