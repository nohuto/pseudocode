/*
 * XREFs of CComponentTransform3D::_lambda_11_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?SetOrientation@CComponentTransform3D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 */

// attributes: thunk
__int64 __fastcall CComponentTransform3D::_lambda_11_::_lambda_invoker_cdecl_(
        CComponentTransform3D *this,
        const struct AnimationHelper::AnimatedProperty *a2,
        const struct D2DQuaternion *a3)
{
  return CComponentTransform3D::SetOrientation(this, a2, a3);
}
