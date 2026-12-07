/*
 * XREFs of ?Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCSaveDialogPreviewMetadataInner@@$1?g_szSaveDialogMetadataInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadataInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?Create@MetadataLayout@@SAJPEAPEAVLayout@DirectUI@@@Z
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ElementFromResource; // edi
  __int64 v6; // rdx
  __int64 v8; // [rsp+28h] [rbp-E0h]
  __int64 v9; // [rsp+30h] [rbp-D8h]
  struct DirectUI::Layout *v10; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR Buffer[64]; // [rsp+60h] [rbp-A8h] BYREF

  ElementFromResource = FrameModule_CreateImpl<CSaveDialogPreviewMetadataInner,0,1,1>(
                          (__int64)a1,
                          (__int64)a2,
                          (__int64 *)a3);
  if ( ElementFromResource >= 0 )
  {
    ElementFromResource = DUI_CreateElementFromResource(
                            (__int64)g_hinst,
                            8u,
                            (__int64)L"PreviewMetadata",
                            (__int64)*a3,
                            (__int64)a1,
                            v8,
                            v9,
                            (struct DirectUI::DUIXmlParser *)a3);
    if ( ElementFromResource < 0
      || (LoadStringW(g_hinst, 0x9551u, Buffer, 64),
          LOBYTE(v6) = 1,
          DirectUI::Element::SetAccessible((__int64)*a3, v6),
          DirectUI::Element::SetAccName((__int64)*a3, (__int64)Buffer),
          DirectUI::Element::SetAccRole((__int64)*a3, 35LL),
          v10 = 0LL,
          ElementFromResource = MetadataLayout::Create(&v10),
          ElementFromResource < 0) )
    {
      DirectUI::Element::Destroy((__int64)*a3, 0LL);
      *a3 = 0LL;
    }
    else
    {
      DirectUI::Element::SetLayout((__int64)*a3, (__int64)v10);
    }
  }
  return (unsigned int)ElementFromResource;
}
