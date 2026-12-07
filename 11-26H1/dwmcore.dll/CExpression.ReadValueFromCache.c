/*
 * XREFs of ?ReadValueFromCache@CExpression@@AEBA_NPEBUExpressionReferenceInfoWithCache@@PEAVCExpressionValue@@@Z
 * Callers:
 *     ?ResolveReferenceWithCache@CExpression@@AEBAJPEBUExpressionReferenceNode@@PEAVCExpressionValue@@@Z
 * Callees:
 *     ?AdjustPropertyTypeWithMask@CExpression@@AEBA?AW4DCOMPOSITION_EXPRESSION_TYPE@@W42@@Z
 *     ?GetExpressionTypeByteSize@@YAIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?LogCacheAccess@CExpression@@AEBAX_NIPEAVCExpressionValue@@@Z
 *     ?SetValue@CExpressionValue@@QEAAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 */

char __fastcall CExpression::ReadValueFromCache(
        CExpression *this,
        const struct ExpressionReferenceInfoWithCache *a2,
        int **a3)
{
  __int64 v6; // r9
  unsigned int ExpressionTypeByteSize; // eax
  const char *v8; // r9
  unsigned int v9; // ecx

  if ( !*((_BYTE *)a2 + 24) )
  {
    return 0;
  }
  v6 = *((unsigned int *)a2 + 1);
  if ( *((_DWORD *)a2 + 3) == 1 )
  {
    LODWORD(v6) = CExpression::AdjustPropertyTypeWithMask((__int64)this, v6, (__int64)a3, v6);
  }
  ExpressionTypeByteSize = GetExpressionTypeByteSize(v6);
  v9 = *((_DWORD *)this + 79);
  if ( ExpressionTypeByteSize > v9 || *((_DWORD *)a2 + 5) > v9 - ExpressionTypeByteSize )
  {
    return 0;
  }
  CExpressionValue::SetValue(a3, (int)v8, (int *)(*((_QWORD *)this + 36) + *((unsigned int *)a2 + 5)), v8);
  if ( *((_DWORD *)this + 55) )
  {
    CExpression::LogCacheAccess(this, 1, *((unsigned int *)a2 + 5), (struct CExpressionValue *)a3);
  }
  return 1;
}
