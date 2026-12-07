/*
 * XREFs of ??1CGradientBrush@@MEAA@XZ
 * Callers:
 *     ??1CRadialGradientBrush@@UEAA@XZ
 *     ??_ECLinearGradientBrush@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1?$CGradientBrushGeneratedT@VCGradientBrush@@VCBrush@@@@MEAA@XZ
 *     ??1CGradientSource@@MEAA@XZ
 */

void __fastcall CGradientBrush::~CGradientBrush(CGradientBrush *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 27);
  if ( v2 )
  {
    std::_Deallocate<16>(v2, 4 * ((__int64)(*((_QWORD *)this + 29) - (_QWORD)v2) >> 2));
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
  }
  CGradientSource::~CGradientSource((CGradientBrush *)((char *)this + 152));
  CGradientBrushGeneratedT<CGradientBrush,CBrush>::~CGradientBrushGeneratedT<CGradientBrush,CBrush>(this);
}
