/*
 * XREFs of ??0CControlPanelPage@@QEAA@XZ @ 0x180361BC0
 * Callers:
 *     ??0CControlPanelCategoryModuleInner@@QEAA@XZ @ 0x180361A18 (--0CControlPanelCategoryModuleInner@@QEAA@XZ.c)
 *     ??0CControlPanelNavModuleInner@@QEAA@XZ @ 0x1803652F8 (--0CControlPanelNavModuleInner@@QEAA@XZ.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800EFAA4 (--0CElementWithSite@@QEAA@XZ.c)
 */

CControlPanelPage *__fastcall CControlPanelPage::CControlPanelPage(CControlPanelPage *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CControlPanelPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  *((_QWORD *)this + 28) = &CControlPanelPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  return this;
}
