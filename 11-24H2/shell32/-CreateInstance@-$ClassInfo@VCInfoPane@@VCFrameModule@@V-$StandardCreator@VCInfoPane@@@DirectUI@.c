/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCInfoPane@@VCFrameModule@@V?$StandardCreator@VCInfoPane@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801DFC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CInfoPane,CFrameModule,DirectUI::StandardCreator<CInfoPane>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return FrameModule_CreateImpl<CInfoPane,0,0,1>(a2, a3, a4);
}
