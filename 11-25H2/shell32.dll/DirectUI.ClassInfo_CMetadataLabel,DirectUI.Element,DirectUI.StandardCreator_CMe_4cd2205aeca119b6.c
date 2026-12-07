/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HNewAndZero@VCMetadataLabel@@@DirectUI@@YAPEAVCMetadataLabel@@XZ
 */

__int64 __fastcall DirectUI::ClassInfo<CMetadataLabel,DirectUI::Element,DirectUI::StandardCreator<CMetadataLabel>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rdi
  int v9; // ebx

  *a4 = 0LL;
  v7 = DirectUI::HNewAndZero<CMetadataLabel>();
  v8 = (__int64)v7;
  if ( v7 )
  {
    v9 = DirectUI::Element::Initialize((__int64)v7, 0LL, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0LL);
    }
    else
    {
      *a4 = v8;
      DirectUI::Element::SetActive(v8, 0LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
