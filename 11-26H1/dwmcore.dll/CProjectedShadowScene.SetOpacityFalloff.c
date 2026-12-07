/*
 * XREFs of ?SetOpacityFalloff@CProjectedShadowScene@@AEAAXM@Z
 * Callers:
 *     ?ProcessSetOpacityFalloff@CProjectedShadowScene@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROJECTEDSHADOWSCENE_SETOPACITYFALLOFF@@@Z
 *     ?SetProperty@CProjectedShadowScene@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?RequestRedrawAll@CProjectedShadowScene@@QEAAXXZ
 */

void __fastcall CProjectedShadowScene::SetOpacityFalloff(CProjectedShadowScene *this, float a2)
{
  bool v3; // zf

  if ( *((float *)this + 35) != a2 )
  {
    v3 = *((_QWORD *)this + 6) == 0LL;
    *((float *)this + 35) = a2;
    if ( !v3 )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 8u);
    }
    CProjectedShadowScene::RequestRedrawAll(this);
  }
}
