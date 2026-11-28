/*
 * XREFs of ??0CReadingPaneModule@@QEAA@XZ @ 0x1800EEE68
 * Callers:
 *     ??$FrameModule_CreateImpl@VCReadingPaneModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800EF8BC (--$FrameModule_CreateImpl@VCReadingPaneModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV0.c)
 * Callees:
 *     ??0CFrameModule@@QEAA@XZ @ 0x1800EFA50 (--0CFrameModule@@QEAA@XZ.c)
 */

CReadingPaneModule *__fastcall CReadingPaneModule::CReadingPaneModule(CReadingPaneModule *this)
{
  CFrameModule::CFrameModule(this);
  *(_QWORD *)this = &CReadingPaneModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CReadingPaneModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CReadingPaneModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CReadingPaneModule::`vftable'{for `IFrameModule'};
  *((_QWORD *)this + 29) = &CReadingPaneModule::`vftable';
  return this;
}
