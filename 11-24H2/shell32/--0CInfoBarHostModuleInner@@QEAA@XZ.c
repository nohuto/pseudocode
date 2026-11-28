/*
 * XREFs of ??0CInfoBarHostModuleInner@@QEAA@XZ @ 0x18024C010
 * Callers:
 *     ??$FrameModule_CreateImpl@VCInfoBarHostModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801BC1E8 (--$FrameModule_CreateImpl@VCInfoBarHostModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPE.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180013374 (--0CElementWithSite@@QEAA@XZ.c)
 */

CInfoBarHostModuleInner *__fastcall CInfoBarHostModuleInner::CInfoBarHostModuleInner(CInfoBarHostModuleInner *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CInfoBarHostModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CInfoBarHostModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CInfoBarHostModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CInfoBarHostModuleInner::`vftable'{for `IInfoBarHost'};
  *((_QWORD *)this + 29) = &CInfoBarHostModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 30) = &CInfoBarHostModuleInner::`vftable'{for `IServiceProvider'};
  return this;
}
