/*
 * XREFs of ??_ECControlPanelCategoryModule@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CControlPanelCategoryModule *__fastcall CControlPanelCategoryModule::`vector deleting destructor'(
        CControlPanelCategoryModule *this,
        char a2)
{
  *((_QWORD *)this + 28) = &CControlPanelCategoryModule::`vftable'{for `IFrameModule'};
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element();
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xE8);
  }
  return this;
}
