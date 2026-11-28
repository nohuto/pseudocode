/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V?$StandardCreator@VCDUIViewHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801BEF30
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCDUIViewHost@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180010694 (--$CreateAndInit@VCDUIViewHost@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 */

int __fastcall DirectUI::ClassInfo<CDUIViewHost,DirectUI::Element,DirectUI::StandardCreator<CDUIViewHost>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  int result; // eax

  result = DirectUI::CreateAndInit<CDUIViewHost,int>(a1, a2, a3, a4);
  if ( result >= 0 )
    return DirectUI::Element::SetActive(*a4, 0);
  return result;
}
