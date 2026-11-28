/*
 * XREFs of ?Create@CProperTreeModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180190C6C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCProperTreeModuleInner@@VCElementWithSite@@V?$StandardCreator@VCProperTreeModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802491A0 (-CreateInstance@-$ClassInfo@VCProperTreeModuleInner@@VCElementWithSite@@V-$StandardCreator@VCPro.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180190CDC (--$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEA.c)
 *     ?Load@CProperTreeModuleInner@@QEAAJXZ @ 0x180190DCC (-Load@CProperTreeModuleInner@@QEAAJXZ.c)
 */

__int64 __fastcall CProperTreeModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // edi
  CProperTreeModuleInner *v5; // rbx
  CProperTreeModuleInner *v7; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v4 = FrameModule_CreateImpl<CProperTreeModuleInner,0,0,1>(a1, a2, &v7);
  if ( v4 >= 0 )
  {
    v5 = v7;
    v4 = CProperTreeModuleInner::Load(v7);
    if ( v4 < 0 )
      DirectUI::Element::Destroy(v5, 0);
    else
      *a3 = v5;
  }
  return (unsigned int)v4;
}
