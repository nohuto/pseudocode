/*
 * XREFs of ?SetMaxBlurRadius@CProjectedShadowScene@@AEAAXM@Z
 * Callers:
 *     ?ProcessSetMaxBlurRadius@CProjectedShadowScene@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROJECTEDSHADOWSCENE_SETMAXBLURRADIUS@@@Z
 *     ?SetProperty@CProjectedShadowScene@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?RequestRedrawAll@CProjectedShadowScene@@QEAAXXZ
 */

void __fastcall CProjectedShadowScene::SetMaxBlurRadius(CProjectedShadowScene *this, float a2)
{
  float v3; // xmm0_4
  bool v4; // zf

  v3 = fmaxf(0.0, a2);
  if ( *((float *)this + 30) != v3 )
  {
    v4 = *((_QWORD *)this + 6) == 0LL;
    *((float *)this + 30) = v3;
    if ( !v4 )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 4u);
    }
    CProjectedShadowScene::RequestRedrawAll(this);
  }
}
