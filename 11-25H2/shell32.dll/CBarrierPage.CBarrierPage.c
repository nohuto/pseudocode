/*
 * XREFs of ??0CBarrierPage@@QEAA@XZ
 * Callers:
 *     ??$FrameModule_CreateImpl@VCEmptyLibraryPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ??$FrameModule_CreateImpl@VCSearchOnlyLibraryPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ
 */

CBarrierPage *__fastcall CBarrierPage::CBarrierPage(CBarrierPage *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CBarrierPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CBarrierPage::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSearchOnlyLibraryPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CBarrierPage::`vftable'{for `IFrameFocusHost'};
  *((_QWORD *)this + 30) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
  return this;
}
