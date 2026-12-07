/*
 * XREFs of ?UnregisterCursorListener@CMagnifierRenderTarget@@AEAAXXZ
 * Callers:
 *     ??1CMagnifierRenderTarget@@EEAA@XZ
 *     ?UpdateCursorListenerRegistration@CMagnifierRenderTarget@@AEAAXXZ
 * Callees:
 *     ?RemoveCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 */

void __fastcall CMagnifierRenderTarget::UnregisterCursorListener(CMagnifierRenderTarget *this)
{
  if ( *((_BYTE *)this + 2625) )
  {
    *((_BYTE *)this + 2625) = 0;
    CComposition::RemoveCursorVisualListener(*((const __m128i ***)this + 3), this);
  }
}
