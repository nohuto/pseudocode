/*
 * XREFs of ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180219CC8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSaveDialogPreviewMetadata@@VCPreviewMetadata@@V?$StandardCreator@VCSaveDialogPreviewMetadata@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801DAD00 (-CreateInstance@-$ClassInfo@VCSaveDialogPreviewMetadata@@VCPreviewMetadata@@V-$StandardCreator@V.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CFrameModule@@QEAA@XZ @ 0x1800EFA50 (--0CFrameModule@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CSaveDialogPreviewMetadata,0,1,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        CFrameModule **a3)
{
  int v6; // edi
  CFrameModule *v7; // rax
  CFrameModule *v8; // rbx
  DirectUI::Element *v9; // rcx
  struct DirectUI::Layout *v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CFrameModule *)wil::details::heap_allocator::allocate(0xE8uLL);
  v8 = v7;
  if ( v7 )
  {
    CFrameModule::CFrameModule(v7);
    *(_QWORD *)v8 = &CSaveDialogPreviewMetadata::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v8 + 25) = &CControlPanelCategoryModule::`vftable'{for `IUnknown'};
    *((_QWORD *)v8 + 26) = &CControlPanelCategoryModule::`vftable'{for `CElementWithSite'};
    *((_QWORD *)v8 + 28) = &CSaveDialogPreviewMetadata::`vftable'{for `IFrameModule'};
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    v9 = v8;
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive(v8, 1), v9 = v8, v6 < 0)
      || (v11 = 0LL, v6 = DirectUI::ShellBorderLayout::Create(&v11), v9 = v8, v6 < 0)
      || (v6 = DirectUI::Element::SetLayout(v8, v11), v9 = v8, v6 < 0) )
    {
      DirectUI::Element::Destroy(v9, 0);
    }
    else
    {
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
