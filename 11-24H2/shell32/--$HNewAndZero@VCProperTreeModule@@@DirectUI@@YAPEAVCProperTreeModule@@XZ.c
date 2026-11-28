/*
 * XREFs of ??$HNewAndZero@VCProperTreeModule@@@DirectUI@@YAPEAVCProperTreeModule@@XZ @ 0x18001349C
 * Callers:
 *     ??$FrameModule_CreateImpl@VCProperTreeModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800133C0 (--$FrameModule_CreateImpl@VCProperTreeModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV0.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CFrameModule@@QEAA@XZ @ 0x180013320 (--0CFrameModule@@QEAA@XZ.c)
 */

CFrameModule *DirectUI::HNewAndZero<CProperTreeModule>()
{
  CFrameModule *v0; // rax
  CFrameModule *v1; // rbx

  v0 = (CFrameModule *)wil::details::heap_allocator::allocate(0xE8uLL);
  v1 = v0;
  if ( v0 )
  {
    CFrameModule::CFrameModule(v0);
    *(_QWORD *)v1 = &CProperTreeModule::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v1 + 25) = &CFrameModule::`vftable'{for `IUnknown'};
    *((_QWORD *)v1 + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
    *((_QWORD *)v1 + 28) = &CProperTreeModule::`vftable'{for `IFrameModule'};
  }
  return v1;
}
