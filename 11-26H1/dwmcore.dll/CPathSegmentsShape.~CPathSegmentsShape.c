/*
 * XREFs of ??1CPathSegmentsShape@@UEAA@XZ
 * Callers:
 *     ??_ECPathSegmentsShape@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCConditionalExpression@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CPathSegmentsShape::~CPathSegmentsShape(CPathSegmentsShape *this)
{
  Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease((__int64 *)this + 1);
}
