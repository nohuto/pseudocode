/*
 * XREFs of ??_ECNavigateButton@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

// Hidden C++ exception states: #wind=2
CNavigateButton *__fastcall CNavigateButton::`vector deleting destructor'(CNavigateButton *this, char a2)
{
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element();
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
