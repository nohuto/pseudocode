/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCControlPanelCategoryModule@@VCFrameModule@@V?$StandardCreator@VCControlPanelCategoryModule@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18024C6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CControlPanelCategoryModule,CFrameModule,DirectUI::StandardCreator<CControlPanelCategoryModule>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CFrameModule **a4)
{
  return FrameModule_CreateImpl<CControlPanelCategoryModule,0,0,1>(a2, a3, a4);
}
