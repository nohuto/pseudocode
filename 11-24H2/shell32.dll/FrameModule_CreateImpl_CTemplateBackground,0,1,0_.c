/*
 * XREFs of ??$FrameModule_CreateImpl@VCTemplateBackground@@$0A@$00$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCTemplateBackground@@VCElementWithSite@@V?$StandardCreator@VCTemplateBackground@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CTemplateBackground@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall FrameModule_CreateImpl<CTemplateBackground,0,1,0>(__int64 a1, __int64 a2, __int64 *a3)
{
  int v6; // edi
  CTemplateBackground *v7; // rax
  __int64 v8; // rbx
  __int64 v10; // rcx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CTemplateBackground *)wil::details::heap_allocator::allocate(0x108uLL);
  v8 = (__int64)v7;
  if ( v7 )
  {
    CTemplateBackground::CTemplateBackground(v7);
    v6 = DirectUI::Element::Initialize(v8, 0LL, a1, a2);
    v10 = v8;
    if ( v6 < 0 || (v6 = DirectUI::Element::SetActive(v8, 1LL), v10 = v8, v6 < 0) )
    {
      DirectUI::Element::Destroy(v10, 0LL);
    }
    else
    {
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
