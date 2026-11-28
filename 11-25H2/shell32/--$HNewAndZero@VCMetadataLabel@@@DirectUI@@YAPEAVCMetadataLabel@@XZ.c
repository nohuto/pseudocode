/*
 * XREFs of ??$HNewAndZero@VCMetadataLabel@@@DirectUI@@YAPEAVCMetadataLabel@@XZ @ 0x180121B74
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180121AE0 (-CreateInstance@-$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V-$StandardCreator@VCMetadataLab.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *DirectUI::HNewAndZero<CMetadataLabel>()
{
  HANDLE ProcessHeap; // rax
  DirectUI::Element *v1; // rax
  DirectUI::Element *v2; // rbx

  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::Element *)HeapAlloc(ProcessHeap, 8u, 0xC8uLL);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::Element::Element(v1);
    *(_QWORD *)v2 = &CMetadataLabel::`vftable';
  }
  return v2;
}
