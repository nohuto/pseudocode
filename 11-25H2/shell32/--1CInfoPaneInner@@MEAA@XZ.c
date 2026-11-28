/*
 * XREFs of ??1CInfoPaneInner@@MEAA@XZ @ 0x1801A6D90
 * Callers:
 *     ??_GCInfoPaneInner@@MEAAPEAXI@Z @ 0x1801A6D50 (--_GCInfoPaneInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CInfoPaneInner::~CInfoPaneInner(CInfoPaneInner *this)
{
  *((_QWORD *)this + 28) = &CInfoPaneInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CInfoPaneInner::`vftable'{for `IFrameShellViewClient'};
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
