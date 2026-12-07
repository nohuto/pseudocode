/*
 * XREFs of ?InvalidateGradient@CGradientBrush@@AEAAXXZ
 * Callers:
 *     ?Initialize@CGradientBrush@@UEAAJXZ
 *     ?SetExtendMode@?$CGradientBrushGeneratedT@VCGradientBrush@@VCBrush@@@@QEAAJI@Z
 *     ?SetInterpolationSpace@?$CGradientBrushGeneratedT@VCGradientBrush@@VCBrush@@@@QEAAJI@Z
 *     ?SetOrAppendColorStops@?$CGradientBrushGeneratedT@VCGradientBrush@@VCBrush@@@@AEAAJAEBV?$span@PEAVCColorGradientStop@@$0?0@gsl@@_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGradientBrush::InvalidateGradient(CGradientBrush *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  *((_BYTE *)this + 240) = 0;
  (*(void (__fastcall **)(CGradientBrush *, __int64, CGradientBrush *))(v1 + 80))(this, 6LL, this);
}
