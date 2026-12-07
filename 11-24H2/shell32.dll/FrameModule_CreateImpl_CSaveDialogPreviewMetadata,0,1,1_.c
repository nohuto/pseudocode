/*
 * XREFs of ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSaveDialogPreviewMetadata@@VCPreviewMetadata@@V?$StandardCreator@VCSaveDialogPreviewMetadata@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CFrameModule@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall FrameModule_CreateImpl<CSaveDialogPreviewMetadata,0,1,1>(__int64 a1, __int64 a2, CFrameModule **a3)
{
  int v6; // edi
  CFrameModule *v7; // rax
  CFrameModule *v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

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
    v6 = DirectUI::Element::Initialize((__int64)v8, 0LL, a1, a2);
    v9 = (__int64)v8;
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive((__int64)v8, 1LL), v9 = (__int64)v8, v6 < 0)
      || (v11 = 0LL, v6 = DirectUI::ShellBorderLayout::Create((__int64)&v11), v9 = (__int64)v8, v6 < 0)
      || (v6 = DirectUI::Element::SetLayout((__int64)v8, v11), v9 = (__int64)v8, v6 < 0) )
    {
      DirectUI::Element::Destroy(v9, 0LL);
    }
    else
    {
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
