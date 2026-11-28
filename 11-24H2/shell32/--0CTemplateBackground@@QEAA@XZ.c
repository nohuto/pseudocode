/*
 * XREFs of ??0CTemplateBackground@@QEAA@XZ @ 0x18036586C
 * Callers:
 *     ??$FrameModule_CreateImpl@VCTemplateBackground@@$0A@$00$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180013050 (--$FrameModule_CreateImpl@VCTemplateBackground@@$0A@$00$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEA.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180013374 (--0CElementWithSite@@QEAA@XZ.c)
 */

CTemplateBackground *__fastcall CTemplateBackground::CTemplateBackground(CTemplateBackground *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CTemplateBackground::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CTemplateBackground::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CTemplateBackground::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CTemplateBackground::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CTemplateBackground::`vftable'{for `IDispatch'};
  return this;
}
