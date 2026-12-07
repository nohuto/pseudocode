/*
 * XREFs of ??$HNewAndZero@VCMetadataLabel@@@DirectUI@@YAPEAVCMetadataLabel@@XZ
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     <none>
 */

_QWORD *DirectUI::HNewAndZero<CMetadataLabel>()
{
  HANDLE ProcessHeap; // rax
  _QWORD *v1; // rax
  _QWORD *v2; // rbx

  ProcessHeap = GetProcessHeap();
  v1 = HeapAlloc(ProcessHeap, 8u, 0xC8uLL);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::Element::Element((__int64)v1);
    *v2 = &CMetadataLabel::`vftable';
  }
  return v2;
}
