/*
 * XREFs of ??1CPathGeometry@@MEAA@XZ
 * Callers:
 *     ??_GCPathGeometry@@MEAAPEAXI@Z
 * Callees:
 *     ??1CGeometry@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CPathGeometry::~CPathGeometry(CPolygonBuilder **this)
{
  Microsoft::WRL::ComPtr<CPathData>::InternalRelease(this + 17);
  CGeometry::~CGeometry(this);
}
