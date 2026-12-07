/*
 * XREFs of ?SetOrAppendColorTransform@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@AEAAJAEBV?$span@$$CBM$0?0@gsl@@_N@Z
 * Callers:
 *     ?AppendColorTransform@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@QEAAJAEBV?$span@$$CBM$0?0@gsl@@@Z
 *     ?SetColorTransform@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@QEAAJAEBV?$span@$$CBM$0?0@gsl@@@Z
 * Callees:
 *     ??$insert@PEBM$0A@@?$vector@MV?$allocator@M@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@M@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@M@std@@@std@@@1@PEBM1@Z
 *     ?OnColorTransformChanged@CCompositionMagnifierBrush@@QEAAXXZ
 */

__int64 __fastcall CCompositionMagnifierBrushGeneratedT<CCompositionMagnifierBrush,CBrush>::SetOrAppendColorTransform(
        CCompositionMagnifierBrush *this,
        __int64 a2,
        char a3)
{
  __int64 v4; // rax
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  if ( !a3 )
  {
    v4 = *((_QWORD *)this + 16);
    if ( v4 != *((_QWORD *)this + 17) )
    {
      *((_QWORD *)this + 17) = v4;
    }
  }
  std::vector<float>::insert<float const *,0>(
    (char **)this + 16,
    &v6,
    *((char **)this + 17),
    *(const void **)(a2 + 8),
    *(_QWORD *)(a2 + 8) + 4LL * *(_QWORD *)a2);
  CCompositionMagnifierBrush::OnColorTransformChanged(this);
  return 0LL;
}
