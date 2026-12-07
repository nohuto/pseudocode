/*
 * XREFs of ?ProcessSetRotationAxis@CComponentTransform3D@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPONENTTRANSFORM3D_SETROTATIONAXIS@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?SetAnimatedProperty@CBrush@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetRotationAngle@CComponentTransform2D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetTrimInvalidatingAnimatedProperty@CGeometry@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComponentTransform3D::ProcessSetRotationAxis(
        CComponentTransform3D *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_COMPONENTTRANSFORM3D_SETROTATIONAXIS *a3)
{
  float v3; // xmm1_4
  float v5[4]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *((float *)a3 + 3);
  v5[0] = *((float *)a3 + 2);
  v5[2] = *((float *)a3 + 4);
  v5[1] = v3;
  if ( (char *)off_18044B2C0 == (char *)CBrush::SetAnimatedProperty )
  {
    return CBrush::SetAnimatedProperty(
             this,
             (const struct AnimationHelper::AnimatedProperty *)&CComponentTransform3D::sc_RotationAxis,
             v5);
  }
  if ( (char *)off_18044B2C0 == (char *)CGeometry::SetTrimInvalidatingAnimatedProperty )
  {
    return CGeometry::SetTrimInvalidatingAnimatedProperty(
             this,
             (const struct AnimationHelper::AnimatedProperty *)&CComponentTransform3D::sc_RotationAxis,
             v5);
  }
  if ( (char *)off_18044B2C0 == (char *)CComponentTransform2D::SetRotationAngle )
  {
    return CComponentTransform2D::SetRotationAngle(
             this,
             (const struct AnimationHelper::AnimatedProperty *)&CComponentTransform3D::sc_RotationAxis,
             v5);
  }
  return off_18044B2C0();
}
