/*
 * XREFs of ?SetOuterConeAngle@CCompositionSpotLight@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callers:
 *     _lambda_1269fdbdc5b547e7bbb8b341879d0c5c_::_lambda_invoker_cdecl_
 * Callees:
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?IssueLightChangedNotification@CCompositionLight@@QEAAXXZ
 */

__int64 __fastcall CCompositionSpotLight::SetOuterConeAngle(
        CCompositionSpotLight *this,
        const struct AnimationHelper::AnimatedProperty *a2,
        _DWORD *a3)
{
  if ( *((float *)this + 96) != *(float *)a3 )
  {
    *((_DWORD *)this + 96) = *a3;
    CResource::InvalidateAnimationSources(this, 13);
    CResource::InvalidateAnimationSources(this, 14);
    CCompositionLight::IssueLightChangedNotification(this);
  }
  return 0LL;
}
