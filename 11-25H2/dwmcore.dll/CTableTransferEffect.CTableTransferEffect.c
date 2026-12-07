/*
 * XREFs of ??0CTableTransferEffect@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     ??0CFilterEffect@@IEAA@PEAVCComposition@@@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ?AddMultipleAndSet@?$DynArray@M$0A@@@QEAAJPEFBMI@Z
 */

CTableTransferEffect *__fastcall CTableTransferEffect::CTableTransferEffect(
        CTableTransferEffect *this,
        struct CComposition *a2)
{
  __int64 v3; // rsi
  char *v4; // rbx

  CFilterEffect::CFilterEffect(this, a2);
  v3 = 4LL;
  *(_QWORD *)this = &CTableTransferEffect::`vftable';
  v4 = (char *)this + 184;
  `vector constructor iterator'(
    (char *)this + 184,
    40LL,
    4LL,
    (CDirtyRegionAnnotation *(__fastcall *)(CDirtyRegionAnnotation *))DynArrayIA<float,2,0>::DynArrayIA<float,2,0>);
  do
  {
    DynArray<float,0>::AddMultipleAndSet((__int64)v4, &unk_180407B80, 2u);
    v4 += 40;
    --v3;
  }
  while ( v3 );
  return this;
}
