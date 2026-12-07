/*
 * XREFs of ?SetOpacityFalloff@CProjectedShadowScene@@AEAAXM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@CProjectedShadowScene@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?RequestRedrawAll@CProjectedShadowScene@@QEAAXXZ
 */

void __fastcall CProjectedShadowScene::SetOpacityFalloff(CProjectedShadowScene *this, float a2)
{
  if ( *((float *)this + 35) != a2 )
  {
    *((float *)this + 35) = a2;
    CResource::InvalidateAnimationSources(this, 8);
    CProjectedShadowScene::RequestRedrawAll(this);
  }
}
