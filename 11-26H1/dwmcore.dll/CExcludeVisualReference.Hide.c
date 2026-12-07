/*
 * XREFs of ?Hide@CExcludeVisualReference@@QEAAJXZ
 * Callers:
 *     ?HideVisuals@COffScreenRenderTarget@@MEAAXXZ
 *     ?HideVisuals@CVisualGroup@@QEAAXXZ
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 *     ?ShowHideCursors@CComposition@@IEAAX_N@Z
 * Callees:
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 */

__int64 __fastcall CExcludeVisualReference::Hide(CExcludeVisualReference *this)
{
  struct CVisual *VisualNoRef; // rax
  unsigned __int8 v3; // dl
  __int64 result; // rax

  VisualNoRef = CExcludeVisualReference::GetVisualNoRef(this);
  if ( !VisualNoRef )
  {
    return 2291674884LL;
  }
  v3 = *((_BYTE *)VisualNoRef + 101);
  *((_BYTE *)VisualNoRef + 101) = v3 | 0x80;
  result = 0LL;
  *((_BYTE *)this + 20) = v3 >> 7;
  *((_DWORD *)this + 4) = 2;
  return result;
}
