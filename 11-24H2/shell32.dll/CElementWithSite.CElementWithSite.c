/*
 * XREFs of ??0CElementWithSite@@QEAA@XZ
 * Callers:
 *     ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ??$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ??$HNewAndZero@VCPreviewBackground@@@DirectUI@@YAPEAVCPreviewBackground@@XZ
 *     ??0CBarrierPage@@QEAA@XZ
 *     ??0CCommandModuleInner@@QEAA@XZ
 *     ??0CControlPanelPage@@QEAA@XZ
 *     ??0CDetailsContainer@@QEAA@XZ
 *     ??0CFrameModule@@QEAA@XZ
 *     ??0CInfoBarHostModuleInner@@QEAA@XZ
 *     ??0CInfoPaneInner@@QEAA@XZ
 *     ??0CPreviewMetadataInner@@QEAA@XZ
 *     ??0CPreviewThumbnailInner@@QEAA@XZ
 *     ??0CPreviewTitleAreaInner@@QEAA@XZ
 *     ??0CProperTreeModuleInner@@QEAA@XZ
 *     ??0CReadingPaneModuleInner@@QEAA@XZ
 *     ??0CSplitButton@@QEAA@XZ
 *     ??0CStatusBarModuleInner@@QEAA@XZ
 *     ??0CTemplateBackground@@QEAA@XZ
 *     ??0CXElementModuleInner@@QEAA@XZ
 *     ??0ViewControl@@QEAA@XZ
 *     ?Create@CDUISizerElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     <none>
 */

CElementWithSite *__fastcall CElementWithSite::CElementWithSite(CElementWithSite *this)
{
  DirectUI::Element::Element((__int64)this);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  return this;
}
