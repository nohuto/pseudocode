/*
 * XREFs of ?HasSubtreeSurface@CVisual@@QEBA_NXZ
 * Callers:
 *     ?GatherEffectInputs@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@@Z
 * Callees:
 *     ?GetTreeEffect@CLayerVisual@@UEBAPEAVCTreeEffect@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CVisual::HasSubtreeSurface(CVisual *this)
{
  __int64 (*v1)(void); // rax
  struct CTreeEffect *TreeEffect; // rax

  v1 = *(__int64 (**)(void))(*(_QWORD *)this + 224LL);
  if ( (char *)v1 == (char *)CLayerVisual::GetTreeEffect )
  {
    TreeEffect = CLayerVisual::GetTreeEffect(this);
  }
  else
  {
    TreeEffect = (struct CTreeEffect *)v1();
  }
  if ( TreeEffect )
  {
    LOBYTE(TreeEffect) = *((_QWORD *)TreeEffect + 1) != 0LL;
  }
  return (char)TreeEffect;
}
