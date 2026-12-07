/*
 * XREFs of ?UpdateCursorListenerRegistration@CCompositionMagnifierBrush@@AEAAXXZ
 * Callers:
 *     ?ProcessSetShowCursor@CCompositionMagnifierBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPOSITIONMAGNIFIERBRUSH_SETSHOWCURSOR@@@Z
 *     ?ProcessSetTrackCursor@CCompositionMagnifierBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPOSITIONMAGNIFIERBRUSH_SETTRACKCURSOR@@@Z
 * Callees:
 *     ?AddCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 *     ?UnregisterCursorListener@CCompositionMagnifierBrush@@AEAAXXZ
 */

void __fastcall CCompositionMagnifierBrush::UpdateCursorListenerRegistration(CCompositionMagnifierBrush *this)
{
  char v2; // al

  v2 = *((_BYTE *)this + 205) || *((_BYTE *)this + 204);
  if ( v2 != *((_BYTE *)this + 206) )
  {
    if ( v2 )
    {
      CComposition::AddCursorVisualListener(g_pComposition, this);
      *((_BYTE *)this + 206) = 1;
    }
    else
    {
      CCompositionMagnifierBrush::UnregisterCursorListener(this);
    }
  }
}
