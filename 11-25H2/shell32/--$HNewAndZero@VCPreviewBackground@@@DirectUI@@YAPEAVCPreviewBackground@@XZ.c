/*
 * XREFs of ??$HNewAndZero@VCPreviewBackground@@@DirectUI@@YAPEAVCPreviewBackground@@XZ @ 0x18022C6C0
 * Callers:
 *     ?Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801AA764 (-Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800EFAA4 (--0CElementWithSite@@QEAA@XZ.c)
 */

CElementWithSite *DirectUI::HNewAndZero<CPreviewBackground>()
{
  CElementWithSite *v0; // rax
  CElementWithSite *v1; // rbx

  v0 = (CElementWithSite *)wil::details::heap_allocator::allocate(0xE0uLL);
  v1 = v0;
  if ( v0 )
  {
    CElementWithSite::CElementWithSite(v0);
    *(_QWORD *)v1 = &CPreviewBackground::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v1 + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
    *((_QWORD *)v1 + 26) = &CPreviewBackground::`vftable';
  }
  return v1;
}
