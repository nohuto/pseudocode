/*
 * XREFs of ?Initialize@CGradientBrush@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InvalidateGradient@CGradientBrush@@AEAAXXZ
 *     ?SetMappingMode@?$CGradientBrushGeneratedT@VCGradientBrush@@VCBrush@@@@QEAAJW4Enum@MilBrushMappingMode@@@Z
 */

__int64 __fastcall CGradientBrush::Initialize(CGradientBrush *this)
{
  if ( *((_DWORD *)this + 26) )
  {
    *((_DWORD *)this + 26) = 0;
    CGradientBrush::InvalidateGradient(this);
  }
  CGradientBrushGeneratedT<CGradientBrush,CBrush>::SetMappingMode(this, 1);
  if ( *((_DWORD *)this + 28) != 2 )
  {
    *((_DWORD *)this + 28) = 2;
    CGradientBrush::InvalidateGradient(this);
  }
  return 0LL;
}
