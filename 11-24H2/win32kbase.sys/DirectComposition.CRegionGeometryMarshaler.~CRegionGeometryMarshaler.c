/*
 * XREFs of ??1CRegionGeometryMarshaler@DirectComposition@@UEAA@XZ
 * Callers:
 *     ??_G?$CSharedResourceMarshaler@VCRegionGeometryMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCRegionGeometryMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     ?Clear@?$CMarshaledArray@UD2D_POINT_2F@@$0GHGNEDEE@$0IA@$0CDC@$0CDD@@DirectComposition@@QEAAXXZ
 */

void __fastcall DirectComposition::CRegionGeometryMarshaler::~CRegionGeometryMarshaler(
        DirectComposition::CRegionGeometryMarshaler *this)
{
  DirectComposition::CMarshaledArray<D2D_POINT_2F,1735213892,128,562,563>::Clear((DirectComposition::CRegionGeometryMarshaler *)((char *)this + 96));
  *(_QWORD *)this = &DirectComposition::CGeometryMarshaler::`vftable';
}
