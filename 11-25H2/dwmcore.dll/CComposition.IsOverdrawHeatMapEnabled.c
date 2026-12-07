/*
 * XREFs of ?IsOverdrawHeatMapEnabled@CComposition@@QEAA_NXZ
 * Callers:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?UpdateShadowIntermediates@CDropShadow@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ?GetTopByReference@?$CWatermarkStack@UHeatMapOptions@CComposition@@$01$01$01@@QEBAPEBUHeatMapOptions@CComposition@@XZ
 */

char __fastcall CComposition::IsOverdrawHeatMapEnabled(CComposition *this)
{
  char v1; // cl
  _DWORD *TopByReference; // rax

  if ( !*((_DWORD *)this + 1580) )
  {
    return 0;
  }
  TopByReference = (_DWORD *)CWatermarkStack<CComposition::HeatMapOptions,2,2,2>::GetTopByReference((__int64)this + 6312);
  v1 = 1;
  if ( *TopByReference != 1 )
  {
    return 0;
  }
  return v1;
}
