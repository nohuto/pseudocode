/*
 * XREFs of ?UpdateCursorListenerRegistration@CMagnifierRenderTarget@@AEAAXXZ
 * Callers:
 *     ?ProcessCaptureBits@CMagnifierRenderTarget@@QEAAJPEAVCChannelContext@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET_CAPTUREBITS@@@Z
 * Callees:
 *     ?AddCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 *     ?UnregisterCursorListener@CMagnifierRenderTarget@@AEAAXXZ
 */

void __fastcall CMagnifierRenderTarget::UpdateCursorListenerRegistration(CMagnifierRenderTarget *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 46);
  if ( (v2 == 1) != *((_BYTE *)this + 2625) )
  {
    if ( v2 == 1 )
    {
      CComposition::AddCursorVisualListener(*((CComposition **)this + 3), this);
      *((_BYTE *)this + 2625) = 1;
    }
    else
    {
      CMagnifierRenderTarget::UnregisterCursorListener(this);
    }
  }
}
