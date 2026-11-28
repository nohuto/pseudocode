/*
 * XREFs of ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800EE5C8
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1?g_szFolderBandModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1801D51D4 (--$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1-g_szFolderBandModuleInner@@3QBGB@@.c)
 *     ?CreateInstance@?$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V?$StandardCreator@VCCommandModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18035F790 (-CreateInstance@-$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V-$StandardCreator@VCComman.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z @ 0x1800EE314 (-Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x1800EEA58 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAK.c)
 *     ??$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800EED78 (--$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEA.c)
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
  struct DirectUI::Layout *v9; // [rsp+88h] [rbp+20h] BYREF

  v9 = 0LL;
  ElementFromResource = FrameModule_CreateImpl<CCommandModuleInner,0,0,1>(a1, a2, &v9);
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
    v7 = v9;
    *((_QWORD *)v9 + 36) = v6;
    if ( !v6 )
    {
      ElementFromResource = -2147024882;
LABEL_13:
      DirectUI::Element::Destroy(v7, 0);
      return (unsigned int)ElementFromResource;
    }
    ElementFromResource = DUI_CreateElementFromResource(g_hinst, 32LL, L"FolderBand", v7, 0LL);
    if ( ElementFromResource < 0 )
      goto LABEL_13;
    v9 = 0LL;
    ElementFromResource = DirectUI::OverflowLayout::Create(&v9);
    if ( ElementFromResource >= 0 )
    {
      ElementFromResource = DirectUI::Element::SetLayout(*a3, v9);
      if ( ElementFromResource >= 0 )
      {
        *((_QWORD *)v7 + 33) = SHCreateWorkerWindowW(CCommandModuleInner::s_WndProc, -3LL, 0LL);
        return (unsigned int)ElementFromResource;
      }
      DirectUI::Layout::Destroy(v9);
    }
    *a3 = 0LL;
    goto LABEL_13;
  }
  return (unsigned int)ElementFromResource;
}
