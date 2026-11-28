/*
 * XREFs of ??$FrameModule_CreateImpl@VCReadingPaneModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800EF8BC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCReadingPaneModule@@VCFrameModule@@V?$StandardCreator@VCReadingPaneModule@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801DACE0 (-CreateInstance@-$ClassInfo@VCReadingPaneModule@@VCFrameModule@@V-$StandardCreator@VCReadingPane.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CReadingPaneModule@@QEAA@XZ @ 0x1800EEE68 (--0CReadingPaneModule@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CReadingPaneModule,0,1,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // ebx
  CReadingPaneModule *v7; // rax
  DirectUI::Element *v8; // rdi
  DirectUI::Element *v9; // rcx
  struct DirectUI::Layout *v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CReadingPaneModule *)wil::details::heap_allocator::allocate(0xF0uLL);
  v8 = v7;
  if ( v7 )
  {
    CReadingPaneModule::CReadingPaneModule(v7);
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
