/*
 * XREFs of ?UpdateCursorListenerRegistration@CCompositionMagnifierBrush@@AEAAXXZ
 * Callers:
 *     ?SetFocusPoint@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@QEAAJUD2D_POINT_2F@@@Z
 *     ?SetShowCursor@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@QEAAJ_N@Z
 *     ?SetTrackCursor@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@QEAAJ_N@Z
 *     ?SetUseFocusPoint@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@QEAAJ_N@Z
 * Callees:
 *     ?AddCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 *     ?UnregisterCursorListener@CCompositionMagnifierBrush@@AEAAXXZ
 */

void __fastcall CCompositionMagnifierBrush::UpdateCursorListenerRegistration(CCompositionMagnifierBrush *this)
{
  char v2; // al

  v2 = *((_BYTE *)this + 110) || *((_BYTE *)this + 109);
  if ( v2 != *((_BYTE *)this + 153) )
  {
    if ( v2 )
    {
      CComposition::AddCursorVisualListener(g_pComposition, this);
      *((_BYTE *)this + 153) = 1;
    }
    else
    {
      CCompositionMagnifierBrush::UnregisterCursorListener(this);
    }
  }
}
