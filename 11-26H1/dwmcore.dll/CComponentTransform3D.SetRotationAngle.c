/*
 * XREFs of ?SetRotationAngle@CComponentTransform3D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callers:
 *     CComponentTransform3D::_lambda_12_::_lambda_invoker_cdecl_
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyScalarPropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@M@Z
 */

__int64 __fastcall CComponentTransform3D::SetRotationAngle(
        CComponentTransform3D *this,
        const struct AnimationHelper::AnimatedProperty *a2,
        _DWORD *a3)
{
  unsigned __int32 v3; // ebx
  bool v6; // zf
  signed __int32 v7; // eax

  v3 = 0;
  if ( *((float *)this + 58) != *(float *)a3 )
  {
    v6 = *((_QWORD *)this + 6) == 0LL;
    *((_DWORD *)this + 58) = *a3;
    if ( !v6 )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 5u);
    }
    CResource::NotifyOnChanged((__int64)this, 0, 0LL);
    v7 = CPropertyChangeResource::NotifyScalarPropertyChanged((__int64)this, 5u, *((float *)this + 58));
    v3 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x14Au, 0LL);
    }
  }
  return v3;
}
