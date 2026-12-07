/*
 * XREFs of ??0CLayerVisual@@QEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     ??0CVisual@@IEAA@PEAVCComposition@@@Z
 */

CLayerVisual *__fastcall CLayerVisual::CLayerVisual(CLayerVisual *this, struct CComposition *a2)
{
  CLayerVisual *result; // rax

  CVisual::CVisual(this, a2);
  *(_QWORD *)this = &CLayerVisual::`vftable';
  result = this;
  *((_QWORD *)this + 87) = 0LL;
  return result;
}
