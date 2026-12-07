/*
 * XREFs of ?Create@CDisplayElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?_AddRestingControl@CMetadataElement@@AEAAJXZ
 *     ?CreateInstance@?$ClassInfo@VCDisplayElement@@VButton@DirectUI@@V?$StandardCreator@VCDisplayElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$CreateAndInit@VCDisplayElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 */

__int64 __fastcall CDisplayElement::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // ebx

  v4 = DirectUI::CreateAndInit<CDisplayElement,int>((__int64)a1, (__int64)a1, (__int64)a2, a3);
  if ( v4 >= 0 )
  {
    DirectUI::Element::SetActive((__int64)*a3, 1LL);
  }
  return (unsigned int)v4;
}
