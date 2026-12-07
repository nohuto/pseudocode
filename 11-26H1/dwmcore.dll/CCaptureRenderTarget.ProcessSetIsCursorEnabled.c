/*
 * XREFs of ?ProcessSetIsCursorEnabled@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETISCURSORENABLED@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 *     ?RemoveCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 */

__int64 __fastcall CCaptureRenderTarget::ProcessSetIsCursorEnabled(
        CCaptureRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_CAPTURERENDERTARGET_SETISCURSORENABLED *a3)
{
  char v4; // al
  int v5; // edi

  v4 = *((_BYTE *)this + 2576);
  if ( *((_BYTE *)a3 + 8) )
  {
    v5 = 1;
    if ( !v4 )
    {
      CComposition::AddCursorVisualListener(g_pComposition, this);
      *((_BYTE *)this + 2576) = 1;
    }
  }
  else
  {
    if ( v4 )
    {
      CComposition::RemoveCursorVisualListener((const __m128i **)g_pComposition, this);
      *((_BYTE *)this + 2576) = 0;
    }
    v5 = 2;
  }
  *((_DWORD *)this + 46) = v5;
  return 0LL;
}
