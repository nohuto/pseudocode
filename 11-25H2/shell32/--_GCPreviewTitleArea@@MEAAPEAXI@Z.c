/*
 * XREFs of ??_GCPreviewTitleArea@@MEAAPEAXI@Z @ 0x18035AA70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CPreviewTitleArea *__fastcall CPreviewTitleArea::`scalar deleting destructor'(CPreviewTitleArea *this, char a2)
{
  *((_QWORD *)this + 28) = &CPreviewTitleArea::`vftable'{for `IFrameModule'};
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE8);
  return this;
}
