/*
 * XREFs of ?_Tidy@?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?RenderSubgraphToIntermediate@CBrushRenderingGraph@@QEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@AEBUD2D_VECTOR_2F@@2PEAUEffectInput@@@Z
 * Callees:
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::vector<EffectInput>::_Tidy(__int64 a1)
{
  CDrawListBitmap *v1; // rbx
  CDrawListBitmap *v3; // rsi
  CDrawListBitmap *v4; // rcx

  v1 = *(CDrawListBitmap **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(CDrawListBitmap **)(a1 + 8);
    while ( v1 != v3 )
    {
      CDrawListBitmap::~CDrawListBitmap(v1);
      v1 = (CDrawListBitmap *)((char *)v1 + 112);
    }
    v4 = *(CDrawListBitmap **)a1;
    if ( (unsigned __int64)(16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4)) >= 0x1000 )
    {
      if ( (unsigned __int64)v4 - *((_QWORD *)v4 - 1) - 8 > 0x1F )
      {
        _invalid_parameter_noinfo_noreturn();
      }
      v4 = (CDrawListBitmap *)*((_QWORD *)v4 - 1);
    }
    operator delete(v4);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
