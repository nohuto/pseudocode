/*
 * XREFs of ?RestoreVisuals@COffScreenRenderTarget@@MEAAXXZ
 * Callers:
 *     ?RestoreVisuals@CCaptureRenderTarget@@MEAAXXZ
 *     ?RestoreVisuals@CMagnifierRenderTarget@@MEAAXXZ
 * Callees:
 *     ?RestoreCursors@CComposition@@QEAAXXZ
 */

void __fastcall COffScreenRenderTarget::RestoreVisuals(CComposition **this)
{
  if ( *((_DWORD *)this + 46) )
  {
    CComposition::RestoreCursors(this[3]);
  }
}
