/*
 * XREFs of ??0CElementWithSite@@QEAA@XZ @ 0x1800EFAA4
 * Callers:
 *     ??0CFrameModule@@QEAA@XZ @ 0x1800EFA50 (--0CFrameModule@@QEAA@XZ.c)
 *     ?Create@CDUISizerElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801BB2C8 (-Create@CDUISizerElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??0CProperTreeModuleInner@@QEAA@XZ @ 0x180224E38 (--0CProperTreeModuleInner@@QEAA@XZ.c)
 *     ??$HNewAndZero@VCPreviewBackground@@@DirectUI@@YAPEAVCPreviewBackground@@XZ @ 0x18022C6C0 (--$HNewAndZero@VCPreviewBackground@@@DirectUI@@YAPEAVCPreviewBackground@@XZ.c)
 *     ??0CInfoBarHostModuleInner@@QEAA@XZ @ 0x180248930 (--0CInfoBarHostModuleInner@@QEAA@XZ.c)
 *     ??0CXElementModuleInner@@QEAA@XZ @ 0x1802489A0 (--0CXElementModuleInner@@QEAA@XZ.c)
 *     ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x1803557E0 (--0CPreviewThumbnailInner@@QEAA@XZ.c)
 *     ??0CPreviewMetadataInner@@QEAA@XZ @ 0x180356DA0 (--0CPreviewMetadataInner@@QEAA@XZ.c)
 *     ??0CPreviewTitleAreaInner@@QEAA@XZ @ 0x18035A908 (--0CPreviewTitleAreaInner@@QEAA@XZ.c)
 *     ??0CReadingPaneModuleInner@@QEAA@XZ @ 0x18035CDD0 (--0CReadingPaneModuleInner@@QEAA@XZ.c)
 *     ??0CCommandModuleInner@@QEAA@XZ @ 0x18035F24C (--0CCommandModuleInner@@QEAA@XZ.c)
 *     ??0CSplitButton@@QEAA@XZ @ 0x18035F2F4 (--0CSplitButton@@QEAA@XZ.c)
 *     ??0CControlPanelPage@@QEAA@XZ @ 0x180361BC0 (--0CControlPanelPage@@QEAA@XZ.c)
 *     ??0CInfoPaneInner@@QEAA@XZ @ 0x180367970 (--0CInfoPaneInner@@QEAA@XZ.c)
 *     ??0ViewControl@@QEAA@XZ @ 0x180367B70 (--0ViewControl@@QEAA@XZ.c)
 *     ??0CTemplateBackground@@QEAA@XZ @ 0x18036CDFC (--0CTemplateBackground@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18037AE50 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18037DE08 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180383EB4 (--$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@.c)
 *     ??0CBarrierPage@@QEAA@XZ @ 0x18038A068 (--0CBarrierPage@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18059090C (--$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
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
