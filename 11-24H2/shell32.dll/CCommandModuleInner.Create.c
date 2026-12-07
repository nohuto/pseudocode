/*
 * XREFs of ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1?g_szFolderBandModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V?$StandardCreator@VCCommandModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ??0CObjectWithSite@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 */

__int64 __fastcall CCommandModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ElementFromResource; // ebx
  CObjectWithSite *v5; // rcx
  __int64 v6; // rcx
  struct DirectUI::Layout *v7; // rdi
  __int64 v9; // [rsp+28h] [rbp-40h]
  __int64 v10; // [rsp+30h] [rbp-38h]
  struct DirectUI::Layout *v11; // [rsp+88h] [rbp+20h] BYREF

  v11 = 0LL;
  ElementFromResource = FrameModule_CreateImpl<CCommandModuleInner,0,0,1>((__int64)a1, (__int64)a2, (__int64 *)&v11);
  if ( ElementFromResource >= 0 )
  {
    v5 = (CObjectWithSite *)operator new(0x30uLL);
    if ( v5 )
    {
      CObjectWithSite::CObjectWithSite(v5);
      *(_QWORD *)(v6 + 40) = 0LL;
      *(_QWORD *)(v6 + 16) = &CCommandModuleSite::`vftable'{for `IServiceProvider'};
      *(_QWORD *)v6 = &CCommandModuleSite::`vftable'{for `CObjectWithSite'};
      *(_QWORD *)(v6 + 24) = &CCommandModuleSite::`vftable'{for `IOleWindow'};
      *(_DWORD *)(v6 + 32) = 1;
    }
    else
    {
      v6 = 0LL;
    }
    v7 = v11;
    *((_QWORD *)v11 + 36) = v6;
    if ( !v6 )
    {
      ElementFromResource = -2147024882;
LABEL_13:
      DirectUI::Element::Destroy((__int64)v7, 0LL);
      return (unsigned int)ElementFromResource;
    }
    ElementFromResource = DUI_CreateElementFromResource(
                            (__int64)g_hinst,
                            0x20u,
                            (__int64)L"FolderBand",
                            (__int64)v7,
                            0LL,
                            v9,
                            v10,
                            (struct DirectUI::DUIXmlParser *)a3);
    if ( ElementFromResource < 0 )
    {
      goto LABEL_13;
    }
    v11 = 0LL;
    ElementFromResource = DirectUI::OverflowLayout::Create(&v11);
    if ( ElementFromResource >= 0 )
    {
      ElementFromResource = DirectUI::Element::SetLayout((__int64)*a3, (__int64)v11);
      if ( ElementFromResource >= 0 )
      {
        *((_QWORD *)v7 + 33) = SHCreateWorkerWindowW(
                                 (__int64)CCommandModuleInner::s_WndProc,
                                 -3LL,
                                 0LL,
                                 0LL,
                                 0LL,
                                 (__int64)v7);
        return (unsigned int)ElementFromResource;
      }
      DirectUI::Layout::Destroy((__int64)v11);
    }
    *a3 = 0LL;
    goto LABEL_13;
  }
  return (unsigned int)ElementFromResource;
}
