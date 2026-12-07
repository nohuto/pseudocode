/*
 * XREFs of ?Hide@CExcludeVisualReference@@QEAAJXZ
 * Callers:
 *     ?HideVisuals@COffScreenRenderTarget@@MEAAXXZ
 *     ?HideVisuals@CVisualGroup@@QEAAXXZ
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 *     ?ShowHideCursors@CComposition@@IEAAX_N@Z
 * Callees:
 *     ?GetTargetResource@?$CWeakReference@VCVisual@@@@QEBAPEAVCVisual@@XZ
 */

__int64 __fastcall CExcludeVisualReference::Hide(CExcludeVisualReference *this)
{
  __int64 v2; // rcx
  __int64 TargetResource; // rax
  char v4; // cl
  __int64 result; // rax

  v2 = *((_QWORD *)this + 1);
  if ( !v2 )
  {
    return 2291674884LL;
  }
  TargetResource = CWeakReference<CVisual>::GetTargetResource(v2);
  if ( !TargetResource )
  {
    return 2291674884LL;
  }
  v4 = *(_BYTE *)(TargetResource + 106);
  *(_BYTE *)(TargetResource + 106) = v4 | 1;
  result = 0LL;
  *((_BYTE *)this + 20) = v4 & 1;
  *((_DWORD *)this + 4) = 2;
  return result;
}
