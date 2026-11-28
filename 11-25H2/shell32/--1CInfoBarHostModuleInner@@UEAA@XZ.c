/*
 * XREFs of ??1CInfoBarHostModuleInner@@UEAA@XZ @ 0x18036B740
 * Callers:
 *     ??_ECInfoBarHostModuleInner@@UEAAPEAXI@Z @ 0x180248BD0 (--_ECInfoBarHostModuleInner@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CInfoBarHostModuleInner::~CInfoBarHostModuleInner(CInfoBarHostModuleInner *this)
{
  *((_QWORD *)this + 28) = &CInfoBarHostModuleInner::`vftable'{for `IInfoBarHost'};
  *((_QWORD *)this + 29) = &CInfoBarHostModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 30) = &CInfoBarHostModuleInner::`vftable'{for `IServiceProvider'};
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
