/*
 * XREFs of ?GetValue@CExpressionValue@@QEBAPEBXXZ
 * Callers:
 *     ?LogCacheAccess@CExpression@@AEBAX_NIPEAVCExpressionValue@@@Z
 *     ?LogSetOutputValue@CBaseExpression@@AEAAXXZ
 * Callees:
 *     <none>
 */

CExpressionValue *__fastcall CExpressionValue::GetValue(CExpressionValue *this)
{
  if ( *((_DWORD *)this + 18) == 11 )
  {
    return (CExpressionValue *)*((_QWORD *)this + 8);
  }
  else
  {
    return this;
  }
}
