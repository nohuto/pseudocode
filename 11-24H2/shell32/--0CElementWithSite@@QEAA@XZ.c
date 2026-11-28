/*
 * XREFs of ??0CElementWithSite@@QEAA@XZ @ 0x180013374
 * Callers:
 *     ??0CFrameModule@@QEAA@XZ @ 0x180013320 (--0CFrameModule@@QEAA@XZ.c)
 *     ?Create@CDUISizerElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801C10A8 (-Create@CDUISizerElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??0CProperTreeModuleInner@@QEAA@XZ @ 0x1802281B8 (--0CProperTreeModuleInner@@QEAA@XZ.c)
 *     ??$HNewAndZero@VCPreviewBackground@@@DirectUI@@YAPEAVCPreviewBackground@@XZ @ 0x18022FB70 (--$HNewAndZero@VCPreviewBackground@@@DirectUI@@YAPEAVCPreviewBackground@@XZ.c)
 *     ??0CInfoBarHostModuleInner@@QEAA@XZ @ 0x18024C010 (--0CInfoBarHostModuleInner@@QEAA@XZ.c)
 *     ??0CXElementModuleInner@@QEAA@XZ @ 0x18024C080 (--0CXElementModuleInner@@QEAA@XZ.c)
 *     ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x18034E250 (--0CPreviewThumbnailInner@@QEAA@XZ.c)
 *     ??0CPreviewMetadataInner@@QEAA@XZ @ 0x18034F810 (--0CPreviewMetadataInner@@QEAA@XZ.c)
 *     ??0CPreviewTitleAreaInner@@QEAA@XZ @ 0x180353378 (--0CPreviewTitleAreaInner@@QEAA@XZ.c)
 *     ??0CReadingPaneModuleInner@@QEAA@XZ @ 0x180355840 (--0CReadingPaneModuleInner@@QEAA@XZ.c)
 *     ??0CCommandModuleInner@@QEAA@XZ @ 0x180357CBC (--0CCommandModuleInner@@QEAA@XZ.c)
 *     ??0CSplitButton@@QEAA@XZ @ 0x180357D64 (--0CSplitButton@@QEAA@XZ.c)
 *     ??0CControlPanelPage@@QEAA@XZ @ 0x18035A630 (--0CControlPanelPage@@QEAA@XZ.c)
 *     ??0CInfoPaneInner@@QEAA@XZ @ 0x1803603E0 (--0CInfoPaneInner@@QEAA@XZ.c)
 *     ??0ViewControl@@QEAA@XZ @ 0x1803605E0 (--0ViewControl@@QEAA@XZ.c)
 *     ??0CTemplateBackground@@QEAA@XZ @ 0x18036586C (--0CTemplateBackground@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18037387C (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x180376738 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18037C804 (--$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@.c)
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1803829B8 (--0CBarrierPage@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18058035C (--$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

CElementWithSite *__fastcall CElementWithSite::CElementWithSite(CElementWithSite *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  return this;
}
