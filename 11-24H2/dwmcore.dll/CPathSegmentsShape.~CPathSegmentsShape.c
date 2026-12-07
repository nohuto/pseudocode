/*
 * XREFs of ??1CPathSegmentsShape@@UEAA@XZ
 * Callers:
 *     ??_ECPathSegmentsShape@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CPathSegmentsShape::~CPathSegmentsShape(CPolygonBuilder **this)
{
  Microsoft::WRL::ComPtr<CPathData>::InternalRelease(this + 2);
  Microsoft::WRL::ComPtr<CPathData>::InternalRelease(this + 1);
}
