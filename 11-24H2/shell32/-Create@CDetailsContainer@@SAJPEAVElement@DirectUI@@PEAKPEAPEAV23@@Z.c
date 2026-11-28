/*
 * XREFs of ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801AE588
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801CC150 (-CreateInstance@-$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V-$StandardCreator@VCDetailsC.c)
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x180012328 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAK.c)
 *     ??$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801AE660 (--$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV.c)
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z @ 0x1801CAD3C (--$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CDetailsContainer::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  char *v3; // rbx
  int ElementFromResource; // esi
  DirectUI::Element *v7; // rdi
  HINSTANCE v8; // rcx
  struct DirectUI::Element *v9; // r9
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v12; // rax
  __int64 v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h]
  struct DirectUI::Element *v16; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0LL;
  *a3 = 0LL;
  v16 = 0LL;
  ElementFromResource = FrameModule_CreateImpl<CDetailsContainer,0,0,0>(a1, a2, &v16);
  if ( ElementFromResource >= 0 )
  {
    v7 = v16;
    v8 = g_hinst;
    v9 = v16;
    *a3 = v16;
    ElementFromResource = DUI_CreateElementFromResource(v8, 0x23u, L"DetailsContainer", v9, a1, v14, v15, a3);
    if ( ElementFromResource >= 0 )
    {
      v10 = StrToID(L"DetailsContainerSizer");
      Descendent = DirectUI::Element::FindDescendent(v7, v10);
      v12 = element_cast<CDUISizerElement>(Descendent);
      if ( v7 )
        v3 = (char *)v7 + 232;
      *(_QWORD *)(v12 + 2936) = v3;
    }
    else
    {
      DirectUI::Element::Destroy(v7, 0);
    }
  }
  return (unsigned int)ElementFromResource;
}
