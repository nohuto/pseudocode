/*
 * XREFs of ?GetValue@CExpressionValue@@QEBAPEBXXZ
 * Callers:
 *     ?LogCacheAccess@CExpression@@AEBAX_NIPEAVCExpressionValue@@@Z
 *     ?LogSetOutputValue@CBaseExpression@@AEAAXXZ
 *     ?StoreValueToCache@CExpression@@AEBAJPEBUExpressionReferenceInfoWithCache@@PEBVCExpressionValue@@@Z
 * Callees:
 *     <none>
 */

CExpressionValue *__fastcall CExpressionValue::GetValue(CExpressionValue *this)
{
  if ( *((_DWORD *)this + 16) == 11 )
  {
    return *(CExpressionValue **)this;
  }
  else
  {
    return this;
  }
}
