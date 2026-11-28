/*
 * XREFs of ??0CFrameModule@@QEAA@XZ @ 0x180013320
 * Callers:
 *     ??0CReadingPaneModule@@QEAA@XZ @ 0x180012738 (--0CReadingPaneModule@@QEAA@XZ.c)
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x180012888 (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??0CAppControlsModule@@QEAA@XZ @ 0x180012F3C (--0CAppControlsModule@@QEAA@XZ.c)
 *     ??$HNewAndZero@VCProperTreeModule@@@DirectUI@@YAPEAVCProperTreeModule@@XZ @ 0x18001349C (--$HNewAndZero@VCProperTreeModule@@@DirectUI@@YAPEAVCProperTreeModule@@XZ.c)
 *     ??$HNewAndZero@VCInfoBarHostModule@@@DirectUI@@YAPEAVCInfoBarHostModule@@XZ @ 0x180013D20 (--$HNewAndZero@VCInfoBarHostModule@@@DirectUI@@YAPEAVCInfoBarHostModule@@XZ.c)
 *     ??$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180013E94 (--$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@.c)
 *     ??$FrameModule_CreateImpl@VCStatusBarModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801B26E0 (--$FrameModule_CreateImpl@VCStatusBarModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01.c)
 *     ??$FrameModule_CreateImpl@VCCommandModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801CC1AC (--$FrameModule_CreateImpl@VCCommandModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@.c)
 *     ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18021CB18 (--$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAK.c)
 *     ??$HNewAndZero@VCInfoPane@@@DirectUI@@YAPEAVCInfoPane@@XZ @ 0x18022F9E4 (--$HNewAndZero@VCInfoPane@@@DirectUI@@YAPEAVCInfoPane@@XZ.c)
 *     ??$HNewAndZero@VCPreviewTitleArea@@@DirectUI@@YAPEAVCPreviewTitleArea@@XZ @ 0x18022FAAC (--$HNewAndZero@VCPreviewTitleArea@@@DirectUI@@YAPEAVCPreviewTitleArea@@XZ.c)
 *     ??$FrameModule_CreateImpl@VCControlPanelCategoryModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18024BDC8 (--$FrameModule_CreateImpl@VCControlPanelCategoryModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PE.c)
 *     ??$FrameModule_CreateImpl@VCControlPanelNavModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18024BEEC (--$FrameModule_CreateImpl@VCControlPanelNavModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEA.c)
 *     ??0CPreviewThumbnail@@QEAA@XZ @ 0x18034E1F0 (--0CPreviewThumbnail@@QEAA@XZ.c)
 *     ??$FrameModule_CreateImpl@VCXElementModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180363010 (--$FrameModule_CreateImpl@VCXElementModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@.c)
 *     ??0CSaveControlsModule@@QEAA@XZ @ 0x180376DBC (--0CSaveControlsModule@@QEAA@XZ.c)
 *     ??0SyncProviderRecycleBinsContainer@@QEAA@XZ @ 0x1803860D8 (--0SyncProviderRecycleBinsContainer@@QEAA@XZ.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180013374 (--0CElementWithSite@@QEAA@XZ.c)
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
