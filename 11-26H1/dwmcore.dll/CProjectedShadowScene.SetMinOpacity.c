/*
 * XREFs of ?SetMinOpacity@CProjectedShadowScene@@AEAAXM@Z
 * Callers:
 *     ?ProcessSetMinOpacity@CProjectedShadowScene@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROJECTEDSHADOWSCENE_SETMINOPACITY@@@Z
 *     ?SetProperty@CProjectedShadowScene@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?RequestRedrawAll@CProjectedShadowScene@@QEAAXXZ
 */

void __fastcall CProjectedShadowScene::SetMinOpacity(CProjectedShadowScene *this, float a2)
{
  float v3; // xmm1_4
  float v4; // xmm0_4
  bool v5; // zf

  v3 = fmaxf(0.0, a2);
  v4 = fminf(1.0, v3);
  if ( *((float *)this + 34) != v4 )
  {
    v5 = *((_QWORD *)this + 6) == 0LL;
    *((float *)this + 34) = v4;
    if ( !v5 )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 7u);
    }
    CProjectedShadowScene::RequestRedrawAll(this);
  }
}
