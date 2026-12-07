/*
 * XREFs of ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner1@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VCAppControlsModuleInner@@$1?g_szAppControlsModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1?g_szFolderBandModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VCControlPanelCategoryModuleInner@@$1?g_szControlPanelCategoryModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VCControlPanelNavModuleInner@@$1?g_szControlPanelNavModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VCInfoBarHostModuleInner@@$1?g_szInfoBarHostModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VCInfoPaneInner@@$1?g_szInfoPaneInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewMetadataInner@@$1?g_szPreviewMetadataInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewThumbnailInner@@$1?g_szPreviewThumbnailInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewTitleAreaInner@@$1?g_szPreviewTitleAreaInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VCProperTreeModuleInner@@$1?g_szProperTreeModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VCReadingPaneModuleInner@@$1?g_szReadingPaneModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VCSaveControlsModuleInner@@$1?g_szSaveControlsModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VCSaveDialogPreviewMetadataInner@@$1?g_szSaveDialogMetadataInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1?g_szStatusBarModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VCXElementModuleInner@@$1?g_szXElementModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1?g_szSyncProviderLinks@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0ElementWrapper@@QEAA@PEAVElement@DirectUI@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CreateWrapperForElement(struct DirectUI::Element *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // edi
  ElementWrapper *v6; // rax
  ElementWrapper *v7; // rax
  ElementWrapper *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (ElementWrapper *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = ElementWrapper::ElementWrapper(v6, a1);
    v8 = v7;
    if ( v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(ElementWrapper *, GUID *, void **))v7)(
             v7,
             &GUID_00000000_0000_0000_c000_000000000046,
             a3);
      (*(void (__fastcall **)(ElementWrapper *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v5;
}
