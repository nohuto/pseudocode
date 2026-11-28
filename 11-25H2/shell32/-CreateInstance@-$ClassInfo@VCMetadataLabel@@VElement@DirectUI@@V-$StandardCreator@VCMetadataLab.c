/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180121AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HNewAndZero@VCMetadataLabel@@@DirectUI@@YAPEAVCMetadataLabel@@XZ @ 0x180121B74 (--$HNewAndZero@VCMetadataLabel@@@DirectUI@@YAPEAVCMetadataLabel@@XZ.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CMetadataLabel,DirectUI::Element,DirectUI::StandardCreator<CMetadataLabel>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rdi
  int v9; // ebx

  *a4 = 0LL;
  v7 = (DirectUI::Element *)DirectUI::HNewAndZero<CMetadataLabel>();
  v8 = v7;
  if ( v7 )
  {
    v9 = DirectUI::Element::Initialize(v7, 0, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0);
    }
    else
    {
      *a4 = v8;
      DirectUI::Element::SetActive(v8, 0);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
