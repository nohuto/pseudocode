/*
 * XREFs of ?Create@SyncProviderRecycleBinLinks@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180194AAC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VSyncProviderRecycleBinLinks@@VButton@DirectUI@@V?$StandardCreator@VSyncProviderRecycleBinLinks@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803861E0 (-CreateInstance@-$ClassInfo@VSyncProviderRecycleBinLinks@@VButton@DirectUI@@V-$StandardCreator@V.c)
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x180012328 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAK.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180194B28 (--$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEA.c)
 */

__int64 __fastcall SyncProviderRecycleBinLinks::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ElementFromResource; // ebx
  __int64 v5; // rdx
  __int64 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ElementFromResource = FrameModule_CreateImpl<SyncProviderRecycleBinLinks,0,1,1>(a1, a2, a3);
  if ( ElementFromResource < 0 )
  {
    v5 = 81LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)ElementFromResource);
    return (unsigned int)ElementFromResource;
  }
  ElementFromResource = DUI_CreateElementFromResource(
                          g_hinst,
                          0x44u,
                          L"SyncProviderRecycleBinLinks",
                          *a3,
                          0LL,
                          v7,
                          v8,
                          a3);
  if ( ElementFromResource < 0 )
  {
    v5 = 83LL;
    goto LABEL_3;
  }
  return 0LL;
}
