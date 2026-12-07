/*
 * XREFs of ??$destruct_range@UEffectInput@@@detail@@YAXPEAUEffectInput@@0@Z
 * Callers:
 *     ??$emplace_back@UEffectInput@@@?$vector_facade@UEffectInput@@V?$buffer_impl@UEffectInput@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXUEffectInput@@@Z
 *     ?_Change_array@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAXQEAUEffectInput@@_K1@Z
 *     ?GatherEffectInputs@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@@Z
 *     ?reserve@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@QEAAX_K@Z
 * Callees:
 *     ??1CDrawListBitmap@@QEAA@XZ
 */

void __fastcall detail::destruct_range<EffectInput>(CDrawListBitmap *this, CDrawListBitmap *a2)
{
  CDrawListBitmap *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      CDrawListBitmap::~CDrawListBitmap(v3);
      v3 = (CDrawListBitmap *)((char *)v3 + 112);
    }
    while ( v3 != a2 );
  }
}
