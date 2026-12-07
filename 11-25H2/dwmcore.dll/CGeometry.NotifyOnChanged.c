/*
 * XREFs of ?NotifyOnChanged@CGeometry@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     ?ProcessSetGeometry@CProxyGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROXYGEOMETRY_SETGEOMETRY@@@Z
 *     ?ProcessSetViewBox@CProxyGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROXYGEOMETRY_SETVIEWBOX@@@Z
 *     ?ProcessUpdate@CCombinedGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMBINEDGEOMETRY@@@Z
 *     ?ProcessUpdate@CGeometryGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_GEOMETRYGROUP@@PEBXI@Z
 *     ?SetAnimatedProperty@CPropertyChangeResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetAnimatedProperty@CResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetPath@CPathGeometry@@AEAAXPEBVCPathData@@@Z
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_4069154105@@@details@wil@@QEAA_NXZ
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CGeometry::NotifyOnChanged(__int64 a1, unsigned int a2, CMaskBrush *a3)
{
  *(_DWORD *)(a1 + 40) |= 1u;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_4069154105>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_4069154105>::GetImpl'::`2'::impl) )
  {
    CShapePtr::~CShapePtr((CRectanglesShape **)(a1 + 88));
  }
  return CResource::NotifyOnChanged((CResource *)a1, a2, a3);
}
