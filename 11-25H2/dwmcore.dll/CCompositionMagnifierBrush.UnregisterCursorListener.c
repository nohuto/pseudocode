/*
 * XREFs of ?UnregisterCursorListener@CCompositionMagnifierBrush@@AEAAXXZ
 * Callers:
 *     ??1CCompositionMagnifierBrush@@MEAA@XZ
 *     ?UpdateCursorListenerRegistration@CCompositionMagnifierBrush@@AEAAXXZ
 * Callees:
 *     ?RemoveCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 */

void __fastcall CCompositionMagnifierBrush::UnregisterCursorListener(CCompositionMagnifierBrush *this)
{
  if ( *((_BYTE *)this + 206) )
  {
    *((_BYTE *)this + 206) = 0;
    CComposition::RemoveCursorVisualListener((const __m128i **)g_pComposition, this);
  }
}
