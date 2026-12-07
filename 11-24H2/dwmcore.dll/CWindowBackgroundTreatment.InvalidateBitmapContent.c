/*
 * XREFs of ?InvalidateBitmapContent@CWindowBackgroundTreatment@@QEAAXXZ
 * Callers:
 *     ?ProcessPostSubgraphWindowBackgroundTreatment@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callees:
 *     ?MarkStaleRealizations@CWindowBackgroundBitmapProducer@@QEAAX_N@Z
 */

void __fastcall CWindowBackgroundTreatment::InvalidateBitmapContent(CWindowBackgroundTreatment *this)
{
  if ( *((_QWORD *)this + 10) )
  {
    CWindowBackgroundBitmapProducer::MarkStaleRealizations(
      *((CWindowBackgroundBitmapProducer **)this + 10),
      *((_BYTE *)this + 302));
  }
}
