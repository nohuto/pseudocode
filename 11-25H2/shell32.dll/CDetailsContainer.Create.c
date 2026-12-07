/*
 * XREFs of ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z
 *     ??$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 */

__int64 __fastcall CDetailsContainer::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  __int64 v3; // rbx
  int ElementFromResource; // esi
  __int64 v7; // rdi
  HINSTANCE v8; // rcx
  __int64 v9; // r9
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  __int64 v12; // rax
  __int64 v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h]
  struct DirectUI::Element *v16; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0LL;
  *a3 = 0LL;
  v16 = 0LL;
  ElementFromResource = FrameModule_CreateImpl<CDetailsContainer,0,0,0>((__int64)a1, (__int64)a2, (__int64 *)&v16);
  if ( ElementFromResource >= 0 )
  {
    v7 = (__int64)v16;
    v8 = g_hinst;
    v9 = (__int64)v16;
    *a3 = v16;
    ElementFromResource = DUI_CreateElementFromResource(
                            (__int64)v8,
                            0x23u,
                            (__int64)L"DetailsContainer",
                            v9,
                            (__int64)a1,
                            v14,
                            v15,
                            (struct DirectUI::DUIXmlParser *)a3);
    if ( ElementFromResource >= 0 )
    {
      v10 = StrToID((__int64)L"DetailsContainerSizer");
      Descendent = DirectUI::Element::FindDescendent(v7, v10);
      v12 = element_cast<CDUISizerElement>(Descendent);
      if ( v7 )
      {
        v3 = v7 + 232;
      }
      *(_QWORD *)(v12 + 2936) = v3;
    }
    else
    {
      DirectUI::Element::Destroy(v7, 0LL);
    }
  }
  return (unsigned int)ElementFromResource;
}
