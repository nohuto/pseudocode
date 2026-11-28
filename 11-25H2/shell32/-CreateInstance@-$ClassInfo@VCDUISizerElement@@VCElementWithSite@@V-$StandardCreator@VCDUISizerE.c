/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V?$StandardCreator@VCDUISizerElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801CB1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CDUISizerElement,CElementWithSite,DirectUI::StandardCreator<CDUISizerElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CDUISizerElement::Create(a2, a3, a4);
}
