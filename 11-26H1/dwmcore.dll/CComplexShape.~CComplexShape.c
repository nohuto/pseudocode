/*
 * XREFs of ??1CComplexShape@@UEAA@XZ
 * Callers:
 *     ??_ECComplexShape@@UEAAPEAXI@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCConditionalExpression@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CComplexShape::~CComplexShape(CComplexShape *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease((__int64 *)this + 1);
}
