/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCProperTreeModule@@VCFrameModule@@V?$StandardCreator@VCProperTreeModule@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801CB1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CProperTreeModule,CFrameModule,DirectUI::StandardCreator<CProperTreeModule>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return FrameModule_CreateImpl<CProperTreeModule,0,0,1>(a2, a3, a4);
}
