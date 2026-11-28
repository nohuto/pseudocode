/*
 * XREFs of ??0CReadingPaneModuleInner@@QEAA@XZ @ 0x180355840
 * Callers:
 *     ??$FrameModule_CreateImpl@VCReadingPaneModuleInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801A2BF8 (--$FrameModule_CreateImpl@VCReadingPaneModuleInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEA.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180013374 (--0CElementWithSite@@QEAA@XZ.c)
 */

CReadingPaneModuleInner *__fastcall CReadingPaneModuleInner::CReadingPaneModuleInner(CReadingPaneModuleInner *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CReadingPaneModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CReadingPaneModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CReadingPaneModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CReadingPaneModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 29) = &CReadingPaneModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 30) = &CReadingPaneModuleInner::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 31) = &CReadingPaneModuleInner::`vftable'{for `IBrowserActivationEvent'};
  *((_QWORD *)this + 32) = &CReadingPaneModuleInner::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_BYTE *)this + 312) = 0;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_BYTE *)this + 384) = 0;
  return this;
}
