/*
 * XREFs of ??1CPathGeometry@@MEAA@XZ
 * Callers:
 *     ??_GCPathGeometry@@MEAAPEAXI@Z
 * Callees:
 *     ??1CGeometry@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCConditionalExpression@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CPathGeometry::~CPathGeometry(CPathGeometry *this)
{
  Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease((__int64 *)this + 17);
  CGeometry::~CGeometry((struct CResource **)this);
}
