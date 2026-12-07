/*
 * XREFs of ?SetFloatProperty@CResourceMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 * Callers:
 *     ?SetFloatProperty@?$CSharedResourceMarshaler@VCManipulationTransformMarshaler@DirectComposition@@$01@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CAffineTransform2DEffectMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CArithmeticCompositeEffectMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CColorBrushMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CColorGradientStopMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CCompositionAmbientLightMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CCompositionDistantLightMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CCompositionPointLightMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CCompositionSpotLightMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CDropShadowMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CGeometryMarshaler@DirectComposition@@MEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CInteractionTrackerMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CKeyframeAnimationMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CLinearTransferEffectMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CNaturalAnimationMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CNineGridBrushMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CProjectedShadowSceneMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CSaturationEffectMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CShadowEffectMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CSpriteShapeMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CTableTransferEffectMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CVisualCaptureMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CVisualMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 * Callees:
 *     ?GetTargetProperty@CResourceMarshaler@DirectComposition@@UEBAPEBUResPropInfo@2@I@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CResourceMarshaler::SetFloatProperty(
        DirectComposition::CResourceMarshaler *this,
        int a2,
        float a3,
        bool *a4)
{
  __int64 (*v6)(void); // rax
  const struct DirectComposition::ResPropInfo *TargetProperty; // rax
  __int64 v8; // rcx

  v6 = *(__int64 (**)(void))(*(_QWORD *)this + 256LL);
  if ( (char *)v6 == (char *)DirectComposition::CResourceMarshaler::GetTargetProperty )
  {
    TargetProperty = DirectComposition::CResourceMarshaler::GetTargetProperty(this, a2);
  }
  else
  {
    TargetProperty = (const struct DirectComposition::ResPropInfo *)v6();
  }
  if ( !TargetProperty || *((_DWORD *)TargetProperty + 2) != 18 )
  {
    return 3221225485LL;
  }
  v8 = *((unsigned int *)TargetProperty + 3);
  if ( *(float *)((char *)this + v8) != a3 )
  {
    *(float *)((char *)this + v8) = a3;
    *(_DWORD *)((char *)this + *((unsigned int *)TargetProperty + 4)) |= *((_DWORD *)TargetProperty + 5);
    *a4 = 1;
  }
  return 0LL;
}
