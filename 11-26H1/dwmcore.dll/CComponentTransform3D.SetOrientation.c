/*
 * XREFs of ?SetOrientation@CComponentTransform3D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callers:
 *     CComponentTransform3D::_lambda_11_::_lambda_invoker_cdecl_
 * Callees:
 *     ?D3DXQuaternionNormalize@@YAPEAUD2DQuaternion@@PEAU1@PEBU1@@Z
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyQuaternionPropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DQuaternion@@@Z
 */

__int64 __fastcall CComponentTransform3D::SetOrientation(
        CComponentTransform3D *this,
        const struct AnimationHelper::AnimatedProperty *a2,
        const struct D2DQuaternion *a3)
{
  unsigned __int32 v4; // ebx
  bool v6; // zf
  signed __int32 v7; // eax
  float v8[6]; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  D3DXQuaternionNormalize((struct D2DQuaternion *)v8, a3);
  if ( *((float *)this + 54) != v8[0]
    || *((float *)this + 55) != v8[1]
    || *((float *)this + 56) != v8[2]
    || *((float *)this + 57) != v8[3] )
  {
    v6 = *((_QWORD *)this + 6) == 0LL;
    *(_OWORD *)((char *)this + 216) = *(_OWORD *)v8;
    if ( !v6 )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, 4u);
    }
    CResource::NotifyOnChanged((__int64)this, 0, 0LL);
    v7 = CPropertyChangeResource::NotifyQuaternionPropertyChanged(
           (unsigned int *)this,
           4u,
           (__int128 *)((char *)this + 216));
    v4 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x17Fu, 0LL);
    }
  }
  return v4;
}
