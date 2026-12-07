/*
 * XREFs of ??_ECExpressionForce@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@VCConditionalExpression@@@WRL@Microsoft@@IEAAKXZ
 */

CExpressionForce *__fastcall CExpressionForce::`vector deleting destructor'(CExpressionForce *this, char a2)
{
  Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease((__int64 *)this + 12);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
