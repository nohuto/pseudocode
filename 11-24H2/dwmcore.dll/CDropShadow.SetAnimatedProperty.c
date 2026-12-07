/*
 * XREFs of ?SetAnimatedProperty@CDropShadow@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callers:
 *     _lambda_a8a22fa3bd876ba00e30b773cc72789b_::_lambda_invoker_cdecl_
 * Callees:
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?ModifyProperty@CResource@@IEAA_NPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?NotifyOnChanged@CDropShadow@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CDropShadow::SetAnimatedProperty(
        CDropShadow *this,
        const struct AnimationHelper::AnimatedProperty *a2,
        const void *a3)
{
  if ( CResource::ModifyProperty(this, a2, a3) )
  {
    CResource::InvalidateAnimationSources(this, *(_DWORD *)a2);
    CDropShadow::NotifyOnChanged((CDxHandleBitmapRealization **)this, 0LL, (__int64)this);
  }
  return 0LL;
}
