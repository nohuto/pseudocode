/*
 * XREFs of ??0ViewControl@@QEAA@XZ @ 0x1803605E0
 * Callers:
 *     ??$CreateAndInit@VViewControl@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1801D609C (--$CreateAndInit@VViewControl@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180013374 (--0CElementWithSite@@QEAA@XZ.c)
 */

ViewControl *__fastcall ViewControl::ViewControl(ViewControl *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &ViewControl::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &ViewControl::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &ViewControl::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &ViewControl::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 29) = &ViewControl::`vftable'{for `DirectUI::IElementListener'};
  return this;
}
