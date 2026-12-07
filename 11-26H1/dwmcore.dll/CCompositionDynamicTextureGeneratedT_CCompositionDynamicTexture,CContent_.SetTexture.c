/*
 * XREFs of ?SetTexture@?$CCompositionDynamicTextureGeneratedT@VCCompositionDynamicTexture@@VCContent@@@@QEAAJPEAVCCompositionSurfaceBitmap@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReplaceNotifier@VCSceneMaterialInput@@@CResource@@QEAAXPEAPEAVCSceneMaterialInput@@PEAV1@@Z
 *     ?OnTextureChanged@CCompositionDynamicTexture@@QEAAXXZ
 */

__int64 __fastcall CCompositionDynamicTextureGeneratedT<CCompositionDynamicTexture,CContent>::SetTexture(
        struct CResource **this,
        struct CResource *a2)
{
  if ( a2 != this[9] )
  {
    CResource::ReplaceNotifier<CSceneMaterialInput>((CResource *)this, this + 9, a2);
    CCompositionDynamicTexture::OnTextureChanged((CCompositionDynamicTexture *)this);
  }
  return 0LL;
}
