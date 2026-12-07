/*
 * XREFs of ??1CMeshGeometry2DMarshaler@DirectComposition@@UEAA@XZ
 * Callers:
 *     ??_ECMeshGeometry2DMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     ?Clear@?$CMarshaledArray@UD2D_POINT_2F@@$0GHGNEDEE@$0IA@$0CDC@$0CDD@@DirectComposition@@QEAAXXZ
 */

void __fastcall DirectComposition::CMeshGeometry2DMarshaler::~CMeshGeometry2DMarshaler(
        DirectComposition::CMeshGeometry2DMarshaler *this)
{
  DirectComposition::CMarshaledArray<D2D_POINT_2F,1735213892,128,562,563>::Clear((DirectComposition::CMeshGeometry2DMarshaler *)((char *)this + 112));
  DirectComposition::CMarshaledArray<D2D_POINT_2F,1735213892,128,562,563>::Clear((DirectComposition::CMeshGeometry2DMarshaler *)((char *)this + 88));
  DirectComposition::CMarshaledArray<D2D_POINT_2F,1735213892,128,562,563>::Clear((DirectComposition::CMeshGeometry2DMarshaler *)((char *)this + 64));
}
