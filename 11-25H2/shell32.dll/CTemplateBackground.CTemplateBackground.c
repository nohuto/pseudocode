/*
 * XREFs of ??0CTemplateBackground@@QEAA@XZ
 * Callers:
 *     ??$FrameModule_CreateImpl@VCTemplateBackground@@$0A@$00$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ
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
