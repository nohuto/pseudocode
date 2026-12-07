/*
 * XREFs of ??1CGeometry@@MEAA@XZ
 * Callers:
 *     ??1?$CRegionGeometryGeneratedT@VCRegionGeometry@@VCGeometry@@@@UEAA@XZ
 *     ??1CCombinedGeometry@@MEAA@XZ
 *     ??1CGeometryGroup@@MEAA@XZ
 *     ??1CPathGeometry@@MEAA@XZ
 *     ??1CProxyGeometry@@MEAA@XZ
 *     ??_ECLineGeometry@@UEAAPEAXI@Z
 *     ??_ECRectangleGeometry@@UEAAPEAXI@Z
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CGeometry::~CGeometry(struct CResource **this)
{
  CResource::UnRegisterNotifierInternal((CResource *)this, this[10]);
  this[10] = 0LL;
  CShapePtr::~CShapePtr(this + 13);
  CShapePtr::~CShapePtr(this + 11);
  CResource::~CResource((CResource *)this);
}
