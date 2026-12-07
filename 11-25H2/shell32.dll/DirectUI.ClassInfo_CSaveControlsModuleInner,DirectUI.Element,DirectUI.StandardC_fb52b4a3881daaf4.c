/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSaveControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCSaveControlsModuleInner@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CSaveControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CSaveControlsModuleInner,DirectUI::Element,DirectUI::StandardCreator<CSaveControlsModuleInner>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CSaveControlsModuleInner::Create(a2, a3, a4);
}
