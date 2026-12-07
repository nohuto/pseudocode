/*
 * XREFs of ?SetAnimatedProperty@CDropShadow@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callers:
 *     CViewBox::_lambda_9_::_lambda_invoker_cdecl_
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?ModifyProperty@CResource@@IEAA_NPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CDropShadow::SetAnimatedProperty(
        CDropShadow *this,
        const struct AnimationHelper::AnimatedProperty *a2,
        float *a3,
        const char *a4)
{
  if ( (unsigned __int8)CResource::ModifyProperty(this, a2, a3, a4) )
  {
    if ( *((_QWORD *)this + 6) )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, *(_DWORD *)a2);
    }
    CResource::NotifyOnChanged((__int64)this, 0, (__int64)this);
  }
  return 0LL;
}
