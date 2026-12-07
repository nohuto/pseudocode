/*
 * XREFs of ?ProcessSetOrientation@CComponentTransform3D@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPONENTTRANSFORM3D_SETORIENTATION@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?SetAnimatedProperty@CBrush@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetRotationAngle@CComponentTransform2D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetTrimInvalidatingAnimatedProperty@CGeometry@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComponentTransform3D::ProcessSetOrientation(
        CComponentTransform3D *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_COMPONENTTRANSFORM3D_SETORIENTATION *a3)
{
  float v4[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v4 = *(_OWORD *)((char *)a3 + 8);
  if ( (char *)off_18044B310 == (char *)CBrush::SetAnimatedProperty )
  {
    return CBrush::SetAnimatedProperty(
             this,
             (const struct AnimationHelper::AnimatedProperty *)&CComponentTransform3D::sc_Orientation,
             v4);
  }
  if ( (char *)off_18044B310 == (char *)CGeometry::SetTrimInvalidatingAnimatedProperty )
  {
    return CGeometry::SetTrimInvalidatingAnimatedProperty(
             this,
             (const struct AnimationHelper::AnimatedProperty *)&CComponentTransform3D::sc_Orientation,
             v4);
  }
  if ( (char *)off_18044B310 == (char *)CComponentTransform2D::SetRotationAngle )
  {
    return CComponentTransform2D::SetRotationAngle(
             this,
             (const struct AnimationHelper::AnimatedProperty *)&CComponentTransform3D::sc_Orientation,
             v4);
  }
  return off_18044B310();
}
