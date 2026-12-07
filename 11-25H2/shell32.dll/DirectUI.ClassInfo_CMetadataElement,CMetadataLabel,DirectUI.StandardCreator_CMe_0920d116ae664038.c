/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCMetadataElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CMetadataElement,CMetadataLabel,DirectUI::StandardCreator<CMetadataElement>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CMetadataLabel **a4)
{
  int v5; // ebx

  v5 = DirectUI::CreateAndInit<CMetadataElement,int>(a1, a2, a3, a4);
  if ( v5 >= 0 )
  {
    DirectUI::Element::SetActive((__int64)*a4, 1LL);
  }
  return (unsigned int)v5;
}
