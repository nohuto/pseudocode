/*
 * XREFs of ?SetOrAppendColorStops@?$CGradientBrushGeneratedT@VCGradientBrush@@VCBrush@@@@AEAAJAEBV?$span@PEAVCColorGradientStop@@$0?0@gsl@@_N@Z
 * Callers:
 *     ?AppendColorStops@?$CGradientBrushGeneratedT@VCGradientBrush@@VCBrush@@@@QEAAJAEBV?$span@PEAVCColorGradientStop@@$0?0@gsl@@@Z
 *     ?SetColorStops@?$CGradientBrushGeneratedT@VCGradientBrush@@VCBrush@@@@QEAAJAEBV?$span@PEAVCColorGradientStop@@$0?0@gsl@@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEAPEAVCVectorShape@@@?$vector@PEAVCVectorShape@@V?$allocator@PEAVCVectorShape@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCVectorShape@@@std@@@std@@@1@PEAPEAVCVectorShape@@_K@Z
 *     ??$UnRegisterNotifiers@VCTransform@@$00@CResource@@QEAAXPEAV?$vector@PEAVCTransform@@V?$allocator@PEAVCTransform@@@std@@@std@@@Z
 *     ?FlattenStops@CGradientBrush@@AEAAXXZ
 *     ?InvalidateGradient@CGradientBrush@@AEAAXXZ
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 */

__int64 __fastcall CGradientBrushGeneratedT<CGradientBrush,CBrush>::SetOrAppendColorStops(
        CGradientBrush *this,
        __int64 a2,
        char a3)
{
  struct CResource **v3; // rdi
  struct CResource **v7; // rbp

  v3 = *(struct CResource ***)(a2 + 8);
  v7 = &v3[*(_QWORD *)a2];
  while ( v3 != v7 )
  {
    CResource::RegisterNotifier(this, *v3++);
  }
  if ( !a3 )
  {
    CResource::UnRegisterNotifiers<CTransform,1>(this, (struct CResource ***)this + 16);
  }
  std::vector<CVectorShape *>::_Insert_counted_range<CVectorShape * *>(
    (__int64)this + 128,
    *((char **)this + 17),
    *(const void **)(a2 + 8),
    (8LL * *(_QWORD *)a2) >> 3);
  CGradientBrush::FlattenStops(this);
  CGradientBrush::InvalidateGradient(this);
  return 0LL;
}
