/*
 * XREFs of ?Create@CPreviewTitleAreaInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewTitleAreaInner@@$1?g_szPreviewTitleAreaInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCPreviewTitleAreaInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewTitleAreaInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VCPreviewTitleAreaInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPreviewTitleAreaInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ElementFromResource; // edi
  __int64 v6; // rdx
  __int64 v8; // [rsp+28h] [rbp-D0h]
  __int64 v9; // [rsp+30h] [rbp-C8h]
  _BYTE v10[128]; // [rsp+50h] [rbp-A8h] BYREF

  ElementFromResource = FrameModule_CreateImpl<CPreviewTitleAreaInner,0,1,1>((__int64)a1, (__int64)a2, (__int64 *)a3);
  if ( ElementFromResource >= 0 )
  {
    ElementFromResource = DUI_CreateElementFromResource(
                            (__int64)g_hinst,
                            0x41u,
                            (__int64)L"PreviewTitleArea",
                            (__int64)*a3,
                            (__int64)a1,
                            v8,
                            v9,
                            (struct DirectUI::DUIXmlParser *)a3);
    if ( ElementFromResource < 0
      || (ElementFromResource = HrLoadString((__int64)g_hinst, 38232LL, (__int64)v10, 64LL), ElementFromResource < 0) )
    {
      DirectUI::Element::Destroy((__int64)*a3, 0LL);
      *a3 = 0LL;
    }
    else if ( (int)DirectUI::Element::SetAccName((__int64)*a3, (__int64)v10) >= 0
           && (int)DirectUI::Element::SetAccRole((__int64)*a3, 35LL) >= 0 )
    {
      LOBYTE(v6) = 1;
      DirectUI::Element::SetAccessible((__int64)*a3, v6);
    }
  }
  return (unsigned int)ElementFromResource;
}
