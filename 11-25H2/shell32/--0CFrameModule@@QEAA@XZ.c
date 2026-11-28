/*
 * XREFs of ??0CFrameModule@@QEAA@XZ @ 0x1800EFA50
 * Callers:
 *     ??0CReadingPaneModule@@QEAA@XZ @ 0x1800EEE68 (--0CReadingPaneModule@@QEAA@XZ.c)
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1800EEFB8 (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??0CAppControlsModule@@QEAA@XZ @ 0x1800EF66C (--0CAppControlsModule@@QEAA@XZ.c)
 *     ??$HNewAndZero@VCProperTreeModule@@@DirectUI@@YAPEAVCProperTreeModule@@XZ @ 0x1800EFBCC (--$HNewAndZero@VCProperTreeModule@@@DirectUI@@YAPEAVCProperTreeModule@@XZ.c)
 *     ??$HNewAndZero@VCInfoBarHostModule@@@DirectUI@@YAPEAVCInfoBarHostModule@@XZ @ 0x1800F0450 (--$HNewAndZero@VCInfoBarHostModule@@@DirectUI@@YAPEAVCInfoBarHostModule@@XZ.c)
 *     ??$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800F05C4 (--$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@.c)
 *     ??$FrameModule_CreateImpl@VCStatusBarModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801AC3E0 (--$FrameModule_CreateImpl@VCStatusBarModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01.c)
 *     ??$FrameModule_CreateImpl@VCCommandModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801C602C (--$FrameModule_CreateImpl@VCCommandModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@.c)
 *     ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180219CC8 (--$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAK.c)
 *     ??$HNewAndZero@VCInfoPane@@@DirectUI@@YAPEAVCInfoPane@@XZ @ 0x18022C534 (--$HNewAndZero@VCInfoPane@@@DirectUI@@YAPEAVCInfoPane@@XZ.c)
 *     ??$HNewAndZero@VCPreviewTitleArea@@@DirectUI@@YAPEAVCPreviewTitleArea@@XZ @ 0x18022C5FC (--$HNewAndZero@VCPreviewTitleArea@@@DirectUI@@YAPEAVCPreviewTitleArea@@XZ.c)
 *     ??$FrameModule_CreateImpl@VCControlPanelCategoryModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1802486E8 (--$FrameModule_CreateImpl@VCControlPanelCategoryModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PE.c)
 *     ??$FrameModule_CreateImpl@VCControlPanelNavModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18024880C (--$FrameModule_CreateImpl@VCControlPanelNavModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEA.c)
 *     ??0CPreviewThumbnail@@QEAA@XZ @ 0x180355780 (--0CPreviewThumbnail@@QEAA@XZ.c)
 *     ??$FrameModule_CreateImpl@VCXElementModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18036A5A0 (--$FrameModule_CreateImpl@VCXElementModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@.c)
 *     ??0CSaveControlsModule@@QEAA@XZ @ 0x18037E48C (--0CSaveControlsModule@@QEAA@XZ.c)
 *     ??0SyncProviderRecycleBinsContainer@@QEAA@XZ @ 0x18038DB08 (--0SyncProviderRecycleBinsContainer@@QEAA@XZ.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800EFAA4 (--0CElementWithSite@@QEAA@XZ.c)
 */

CFrameModule *__fastcall CFrameModule::CFrameModule(CFrameModule *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CFrameModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CFrameModule::`vftable'{for `IFrameModule'};
  return this;
}
