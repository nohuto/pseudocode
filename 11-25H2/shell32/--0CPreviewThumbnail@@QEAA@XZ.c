/*
 * XREFs of ??0CPreviewThumbnail@@QEAA@XZ @ 0x180355780
 * Callers:
 *     ??$FrameModule_CreateImpl@VCPreviewThumbnail@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800EDB68 (--$FrameModule_CreateImpl@VCPreviewThumbnail@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01.c)
 * Callees:
 *     ??0CFrameModule@@QEAA@XZ @ 0x1800EFA50 (--0CFrameModule@@QEAA@XZ.c)
 */

CPreviewThumbnail *__fastcall CPreviewThumbnail::CPreviewThumbnail(CPreviewThumbnail *this)
{
  CFrameModule::CFrameModule(this);
  *(_QWORD *)this = &CPreviewThumbnail::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CReadingPaneModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CReadingPaneModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CPreviewThumbnail::`vftable'{for `IFrameModule'};
  *((_QWORD *)this + 29) = &CPreviewThumbnail::`vftable';
  return this;
}
