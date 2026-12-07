/*
 * XREFs of ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner1@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ??$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1?g_szSyncProviderLinks@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ
 *     ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z
 *     ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z
 *     ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?Create@CPreviewTitleAreaInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?Create@SyncProviderRecycleBinLinks@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z
 *     ?Load@CProperTreeModuleInner@@QEAAJXZ
 * Callees:
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z
 */

__int64 __fastcall DUI_CreateElementFromResource(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        struct DirectUI::DUIXmlParser *a8)
{
  struct DirectUI::DUIXmlParser *v8; // rdi
  int Element; // ebx

  v8 = a8;
  a8 = 0LL;
  *(_QWORD *)v8 = 0LL;
  Element = DUI_CreateParserWithCallbackFromResource(
              a1,
              a2,
              (enum DEVICE_SCALE_FACTOR)a3,
              0LL,
              &a8,
              (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
              0LL);
  if ( Element >= 0 )
  {
    Element = DirectUI::DUIXmlParser::CreateElement((__int64)a8, a3, a4, a5, 0LL, (__int64)v8);
    DirectUI::DUIXmlParser::Destroy((__int64)a8);
  }
  return (unsigned int)Element;
}
